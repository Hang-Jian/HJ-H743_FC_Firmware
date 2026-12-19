# ArkLab HJ743 — PX4 board definition (draft)

Status 2026-12-20: `arklab_hj743_default` and `arklab_hj743_bootloader` compile successfully against PX4 master. Not yet flight-tested, board_id not yet allocated upstream (currently 0), not yet submitted.

Hardware: STM32H743VIT6, ICM-42688-P (SPI1, CS PB12, DRDY PE6), BMI088 (SPI2, CS PD4/PD5), DPS310 + IST8310 (I2C2), external I2C1, MicroSD (SDMMC1), 7 UART, 10 PWM (TIM1/3/4, M1-M4 GPIOE), CAN1, USB-C, 5V/3A + 12V/3A BEC, 2-6S, no analog OSD, no PX4IO.

TODO before upstream PR: allocate board_id, bench-verify sensor rotations / DPS310 address / voltage-current calibration / LED polarity / ttyS order, QGC flashing + SD log test, docs page, maintainer commitment.
