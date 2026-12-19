# ARKLAB_HJ743 (draft for ArduPilot submission)
## Introduction
HJ743 flight controller by ArkLab Flight Academy, Taiwan. STM32H743VIT6, BMI088 + ICM-42688-P, DPS310, IST8310, CAN, MicroSD, 7 UARTs, 10 PWM, 5V/3A + 12V/3A BEC, 36x36mm, 30.5mm mounting.
TODO: photos, where to buy, pinout diagram.
## UART Mapping
SERIAL0 USB; SERIAL1 UART1 TELEM1; SERIAL2 UART2 TELEM2/HD VTX; SERIAL3 UART3 GPS; SERIAL4 UART4; SERIAL5 UART6 RC; SERIAL6 UART7 ESC telemetry; SERIAL7 UART8.
## PWM Outputs
M1-M4 TIM1, M5-M6 TIM3, M7-M10 TIM4 (verify).
## Battery Monitoring
BATT_VOLT_PIN 10, BATT_CURR_PIN 11, scales to be measured.
## Firmware
Not yet upstream. Do not claim official support until merged.
