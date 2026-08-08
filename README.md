# I2C to UART to VCP for serial plotter [STM32C562RE]

An accompanying tool for low-pin-count (SO8) microcontrollers - when the VCP is not an option. The hardware CRC peripheral is deployed to detect data transmission errors. For an exemplary SO8 STM32C0 stepper motor drives check [here](https://github.com/ufnalski/so8_as5600_stepper_motor_c011j6). For string formatting visit [here](https://github.com/ufnalski/uart_to_arduino_plotter_g431kb). Check [this](https://github.com/ufnalski/hash_uart_password_h503rb) out to learn basics of CRC.

![STM32C011J6 stepper motor drive serial plotter](/Assets/Images/so8_stm32c0_serial_plotter.JPG)

# Missing files?
Don't worry. Just open the .ioc2 file in STM32CubeMX2 and hit the yellow button to generate the IDE project. Then open the project in STM32CubeIDE for Visual Studio Code and build it.

# Readings
* [STM32 as I2C SLAVE || PART 1](https://controllerstech.com/stm32-as-i2c-slave-part-1/) (ControllersTech)
* [STM32 as I2C SLAVE || PART 2](https://controllerstech.com/stm32-as-i2c-slave-part-2/) (ControllersTech)
* [STM32 as I2C SLAVE || PART 3](https://controllerstech.com/stm32-as-i2c-slave-part-3/) (ControllersTech)
* [STM32 as I2C SLAVE || PART 4](https://controllerstech.com/stm32-as-i2c-slave-part-4/) (ControllersTech)
* [STM32 as I2C SLAVE || PART 5](https://controllerstech.com/stm32-as-i2c-slave-part-5/) (ControllersTech)
* [I2C SLAVE Sends the Data to the Master](https://controllerstech.com/stm32-as-i2c-slave-part-6/) (ControllersTech)
* [STM32 as I2C SLAVE || PART 7](https://controllerstech.com/stm32-as-i2c-slave-part-7/) (ControllersTech)

# Exemplary free serial plotters
* [Arduino IDE Serial plotter](https://docs.arduino.cc/software/ide-v2/tutorials/ide-v2-serial-plotter/) (Arduino IDE)
* [Serial Port Plotter](https://github.com/CieNTi/serial_port_plotter) (CieNTi)
* [Web Serial Plotter](https://www.atomic14.com/2025/09/03/web-serial-plotter) (atomic14)
* [Better Serial Plotter](https://github.com/nathandunk/BetterSerialPlotter) (nathandunk)
* [Web Serial Plotter](https://github.com/sekigon-gonnoc/web-serial-plotter) (sekigon-gonnoc)

# Call to action
Create your own [home laboratory/workshop/garage](http://ufnalski.edu.pl/control_engineering_for_hobbyists/2026_dzien_otwarty_we/Dzien_Otwarty_WE_2026_Control_Engineering_for_Hobbyists.pdf)! Get inspired by [ControllersTech](https://www.youtube.com/@ControllersTech), [DroneBot Workshop](https://www.youtube.com/@Dronebotworkshop), [Andreas Spiess](https://www.youtube.com/@AndreasSpiess), [GreatScott!](https://www.youtube.com/@greatscottlab), [bitluni's lab](https://www.youtube.com/@bitluni), [ElectroBOOM](https://www.youtube.com/@ElectroBOOM), [Phil's Lab](https://www.youtube.com/@PhilsLab), [atomic14](https://www.youtube.com/@atomic14), [That Project](https://www.youtube.com/@ThatProject), [Paul McWhorter](https://www.youtube.com/@paulmcwhorter), [Max Imagination](https://www.youtube.com/@MaxImagination), [Nikodem Bartnik](https://www.youtube.com/@nikodembartnik), [Stuff Made Here](https://www.youtube.com/@StuffMadeHere), [Mario's Ideas](https://www.youtube.com/@marios_ideas), [Aaed Musa](https://www.aaedmusa.com/), [Haase Industries](https://www.youtube.com/@h1tec), [Marcin Plaza](https://www.youtube.com/MarcinPlaza), and many other professional hobbyists sharing their awesome projects and tutorials! Shout-out/kudos to all of them! Promote [README-driven learning](http://ufnalski.edu.pl/proceedings/sene2025/Ufnalski_PE_formatted_SENE_2025.pdf).

> [!WARNING]
> STM32C5 series - do try it at home and build your own tools for serial plotters :grey_exclamation:

230 challenges to start from: [Control Engineering for Hobbyists at the Warsaw University of Technology](http://ufnalski.edu.pl/control_engineering_for_hobbyists/Control_Engineering_for_Hobbyists_list_of_challenges.pdf).

Stay tuned!

0xBU
