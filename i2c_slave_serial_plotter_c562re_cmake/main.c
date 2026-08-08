/**
 ******************************************************************************
 * file           : main.c
 * brief          : Main program body
 *                  Calls target system initialization then loop in main.
 ******************************************************************************
 *
 * Copyright (c) 2025 STMicroelectronics.
 * All rights reserved.
 *
 * This software is licensed under terms that can be found in the LICENSE file
 * in the root directory of this software component.
 * If no LICENSE file comes with this software, it is provided AS-IS.
 *
 ******************************************************************************
 */
/* Includes ------------------------------------------------------------------*/
#include "main.h"
#include "stm32c5xx_hal_crc.h"
#include "stm32c5xx_hal_i2c.h"

#include <stdint.h>
#include <stdio.h>

/* Private typedef -----------------------------------------------------------*/
#define PLOTTER_DATA_SIZE 8

typedef union {
  uint8_t bytes[PLOTTER_DATA_SIZE];
  struct {
    uint16_t timestamp;
    uint16_t meas_pos;
    uint16_t ref_pos;
    uint8_t reserved;
    uint8_t crc;
  } decode;
} i2c_plotter_decoder_t;

/* Private define ------------------------------------------------------------*/
#define I2C_TIMEOUT 15
#define UART_TIMEOUT 5
#define ENC_RESOLUTION 4096.0f

/* Private macro -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
i2c_plotter_decoder_t rxData;
char serial_plotter_str[64];
uint32_t str_length;

uint32_t crc_result;

uint32_t i2c_error_cnt = 0;
uint32_t crc_error_cnt = 0;
uint32_t uart_error_cnt = 0;

/* Private functions prototype -----------------------------------------------*/

/**
 * brief:  The application entry point.
 * retval: none but we specify int to comply with C99 standard
 */
int main(void) {
  /** System Init: this code placed in targets folder initializes your system.
   * It calls the initialization (and sets the initial configuration) of the
   * peripherals. You can use STM32CubeMX to generate and call this code or not
   * in this project. It also contains the HAL initialization and the initial
   * clock configuration.
   */
  if (mx_system_init() != SYSTEM_OK) {
    return (-1);
  } else {
    /*
     * You can start your application code here
     */
    while (1) {
      if (HAL_OK == HAL_I2C_SLAVE_Receive(mx_i2c1_i2c_gethandle(), rxData.bytes,
                                          PLOTTER_DATA_SIZE, I2C_TIMEOUT)) {
        HAL_CRC_Calculate(mx_crc_gethandle(), rxData.bytes,
                          PLOTTER_DATA_SIZE - 1, &crc_result);
        if (rxData.decode.crc == crc_result) {
          // https://sekigon-gonnoc.github.io/web-serial-plotter/
          str_length =
              sprintf(serial_plotter_str, "t:%.2f,pos:%.2f,pos_ref:%.2f\r\n",
                      ((float)rxData.decode.timestamp) / 1000.0f,
                      ((float)rxData.decode.meas_pos) / ENC_RESOLUTION * 360.0f,
                      ((float)rxData.decode.ref_pos) / ENC_RESOLUTION * 360.0f);
          if (HAL_OK != HAL_UART_Transmit(mx_usart2_uart_gethandle(),
                                          serial_plotter_str, str_length,
                                          UART_TIMEOUT)) {
            uart_error_cnt++;
            HAL_GPIO_TogglePin(LD1_PORT, LD1_PIN);
          }
        } else {
          crc_error_cnt++;
          HAL_GPIO_TogglePin(LD1_PORT, LD1_PIN);
        }
      } else {
        i2c_error_cnt++;
        HAL_GPIO_TogglePin(LD1_PORT, LD1_PIN);
      }
    }
  }
} /* end main */
