# HJ743 Hardware Notes
## Sensors
BMI088 (SPI2, accel/gyro separate CS), ICM-42688-P (SPI1, DRDY PE6), DPS310 barometer (I2C2), IST8310 magnetometer (I2C2), external I2C1 on GPS connector.
## Power
MP9943 buck regulators for 5V/3A and 12V/3A; VTX power jumper JP1 selects +12V or VBAT. Input voltage range: to be finalized in datasheet (design files indicate 3–8S regulator stage; published material states 2–6S — do not exceed the rating printed for your board revision).
## Connectors
ESC1 (M1–M4, ESC telemetry RX, current sense, VBAT), ESC2 (M5–M10, VBAT), TELEM1 (UART1), TELEM2/HD VTX (UART2, shared), GPS (UART3 + I2C1), UART4, RC (UART6, shared with Air Unit SBUS), UART8, CAN, I2C1, SWD, USB-C, MicroSD.
## Known errata / verification items
- Barometer fitted part is DPS310 per BOM/schematic; some marketing material said DPS368 and is being corrected.
- Status LED pins differ between Jan schematic and May PCB netlist; see pinmap.
- INAV 8.0.1 reference config: acc BMI088, baro DPS310, mag disabled by default in the 300X backup.
