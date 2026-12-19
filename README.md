# HJ743 Flight Controller — Firmware & Open-Source Registration

HJ743 is an STM32H743 flight controller designed and manufactured in Taiwan by **ArkLab Flight Academy** for commercial, educational and OEM/ODM UAV applications.

> **Status (2026-12-20): pre-registration.** Firmware binaries in this repository are manufacturer builds. Upstream target submissions to ArduPilot, Betaflight and INAV are in preparation; HJ743 is **not yet** an officially listed target in any of the three projects. This page will be updated with upstream links as submissions are merged.

## Hardware summary
- MCU: STM32H743VIT6 (480 MHz, 2 MB Flash)
- IMU: BMI088 (SPI2) + ICM-42688-P (SPI1)
- Barometer: DPS310 (I2C) — see [hardware notes](docs/hardware.md)
- Magnetometer: IST8310 (I2C)
- Storage: MicroSD (SDMMC1)
- Interfaces: 7 UARTs, 10 PWM/DShot outputs (M1–M4 on GPIOE), 1 CAN, 1 external I2C, USB-C, SWD
- Power: 5V/3A + 12V/3A BEC (HD VTX ready, jumper-selectable VTX power), battery voltage/current sensing inputs
- Form factor: 36 × 36 mm, 30.5 × 30.5 mm mounting (M4)
- No analog OSD chip; HD VTX via UART/DisplayPort

## Aircraft flying HJ743
- **ANSPEAR 980** — hand-launched fixed-wing UAV, up to 2 h endurance (empty), 120 km/h
- **ANTRAIN** — modular quadcopter platform, 3 configurations, open architecture
- **ANBALL S200** — drone soccer competition aircraft, 7 min flight time, 296 g

## Repository layout
- `ArduPilot/`, `Betaflight/`, `INAV/` — manufacturer firmware binaries by version
- `firmware/` — board definition sources prepared for upstream submission (draft, compile-verified 2026-12-20, pending flight verification)
- `docs/` — hardware, pinmap, testing, registration roadmap, compliance & trademarks
- `Vehicle Backup/` — reference vehicle parameter backups (not defaults; verify before use)

## Firmware notes per project
- **ArduPilot**: Copter/Plane 4.6.0 binaries provided. Board definition draft: `firmware/ardupilot/ARKLAB_HJ743/`.
- **Betaflight**: 2025.12.1 binary provided. Betaflight does not support BMI088; the Betaflight target uses the ICM-42688-P only. Config draft: `firmware/betaflight/HJ743/`.
- **INAV**: 8.0.1 binary provided (target `HJ743`). Target draft: `firmware/inav/HJ743/`.

## Licensing
Firmware projects are GPL-3.0. Board definition files in `firmware/` are provided under GPL-3.0 to match upstream requirements. Users may build and flash their own firmware. See [compliance & trademarks](docs/compliance-and-trademarks.md).

## Support
- Maintainer: TBD (to be named before upstream submission)
- Support contact: service@arklab.tw
- Please open an issue with board revision, firmware version and a flight log.

繁體中文摘要：HJ743 為 ArkLab 飛行學院台灣設計製造之 STM32H743 飛控。本 repo 目前為上游登錄前置整理，尚未成為 ArduPilot／Betaflight／iNav 官方 target；完成合併後將在此更新官方連結。
