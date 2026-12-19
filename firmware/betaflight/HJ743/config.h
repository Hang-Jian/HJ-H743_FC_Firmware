// DRAFT - reconstructed from HJ743 pinmap 2026-12-20, NOT upstream, must build & flight-test before submission.
#pragma once
#define FC_TARGET_MCU STM32H743
#define BOARD_NAME HJ743
#define MANUFACTURER_ID XXXX  // TODO register 4-letter ID first

#define USE_GYRO
#define USE_GYRO_SPI_ICM42688P
#define GYRO_1_SPI_INSTANCE SPI1
#define GYRO_1_CS_PIN PB12
#define GYRO_1_EXTI_PIN PE6
// BMI088 on SPI2 is NOT supported by Betaflight - do not define.
#define USE_ACC_SPI_ICM42688P
#define USE_BARO
#define USE_BARO_DPS310
#define BARO_I2C_INSTANCE I2C2
#define USE_MAG
#define USE_MAG_IST8310
#define MAG_I2C_INSTANCE I2C2
#define USE_SDCARD
#define SDCARD_SPI_INSTANCE SPI3  // TODO HJ743 uses SDMMC1 - verify BF SDIO support/config
#define USE_FLASHFS
#define USE_ADC
#define ADC_VBAT_PIN PC0
#define ADC_CURR_PIN PC1
#define USE_LED_STRIP
#define LED_STRIP_PIN PE3  // TODO verify RGB strip pin vs status LEDs

#define MOTOR1_PIN PE14
#define MOTOR2_PIN PE13
#define MOTOR3_PIN PE11
#define MOTOR4_PIN PE9
#define MOTOR5_PIN PB1
#define MOTOR6_PIN PB0
#define MOTOR7_PIN PD12
#define MOTOR8_PIN PD13
#define MOTOR9_PIN PD14
#define MOTOR10_PIN PD15

#define UART1_TX_PIN PA9
#define UART1_RX_PIN PA10
#define UART2_TX_PIN PA2
#define UART2_RX_PIN PA3
#define UART3_TX_PIN PD8
#define UART3_RX_PIN PD9
#define UART4_TX_PIN PA0
#define UART4_RX_PIN PA1
#define UART6_TX_PIN PC6
#define UART6_RX_PIN PC7
#define UART7_TX_PIN PE8
#define UART7_RX_PIN PE7
#define UART8_TX_PIN PE1
#define UART8_RX_PIN PE0
#define I2C1_SCL_PIN PB6
#define I2C1_SDA_PIN PB7
#define I2C2_SCL_PIN PB10
#define I2C2_SDA_PIN PB11
#define SPI1_SCK_PIN PA5
#define SPI1_MISO_PIN PA6
#define SPI1_MOSI_PIN PA7
#define SPI2_SCK_PIN PD3
#define SPI2_MISO_PIN PC2
#define SPI2_MOSI_PIN PC3
#define LED0_PIN PE4
#define LED1_PIN PE5
#define BEEPER_PIN NONE
#define USB_DETECT_PIN PA8
