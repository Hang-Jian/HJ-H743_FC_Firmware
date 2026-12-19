// DRAFT - reconstructed from HJ743 pinmap 2026-12-20, NOT upstream, must build & flight-test before submission.
#pragma once
#define TARGET_BOARD_IDENTIFIER "HJ74"
#define USBD_PRODUCT_STRING "HJ743"
#define LED0_PIN PE4
#define LED1_PIN PE5
#define USE_GYRO_SPI_ICM42688P
#define GYRO_1_SPI_INSTANCE SPI1
#define GYRO_1_CS_PIN PB12
#define GYRO_1_EXTI_PIN PE6
#define USE_BARO_DPS310
#define BARO_I2C_INSTANCE I2C2
#define USE_MAG_IST8310
#define MAG_I2C_INSTANCE I2C2
#define USE_SDCARD
#define SDCARD_SPI_INSTANCE SPI3  // TODO verify SDMMC support
#define ADC_VBAT_PIN PC0
#define ADC_CURR_PIN PC1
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
