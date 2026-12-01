
# STM32 Bare-Metal Communication Drivers

## Overview

Development of low-level peripheral drivers for the STM32F103C8T6 microcontroller using Embedded C, CMSIS and direct register manipulation.

The objective is to understand peripheral architecture, hardware registers, communication protocols and embedded software design without relying on HAL functions for driver implementation.

**Project Status: Work in Progress**

## Project Objectives

- Develop reusable and modular peripheral drivers.
- Understand memory-mapped hardware registers.
- Implement bitwise operations and register-level configuration.
- Develop UART, SPI and I2C communication drivers.
- Explore polling, interrupt-driven communication and DMA.
- Perform functional testing and hardware validation.

## Hardware

- STM32F103C8T6 (Blue Pill)
- ARM Cortex-M3
- ST-Link V2

## Development Environment

| Tool | Purpose |
|------|---------|
| Visual Studio Code | Software development |
| STM32CubeMX | Project initialization |
| ARM GCC | Cross-compilation |
| CMake | Build configuration |
| Ninja | Build execution |
| CMSIS | Register-level access |
| Git / GitHub | Version control |

## Software Architecture

```text
Application Layer
       |
       v
UART / SPI / I2C Drivers
       |
       v
GPIO Driver
       |
       v
RCC Driver
       |
       v
CMSIS / Hardware Registers
       |
       v
STM32F103C8T6
```

## Project Structure

```text
STM32_Communication_Drivers/
|
|-- Core/
|   |-- Inc/
|   |   |-- rcc_driver.h
|   |   |-- gpio_driver.h
|   |   `-- main.h
|   |
|   `-- Src/
|       |-- rcc_driver.c
|       |-- gpio_driver.c
|       `-- main.c
|
|-- Drivers/
|   `-- CMSIS/
|
|-- cmake/
|-- CMakeLists.txt
|-- CMakePresets.json
|-- .gitignore
`-- README.md
```

## Implemented Drivers

### 1. RCC Driver

Reset and Clock Control driver responsible for peripheral clock management.

Implemented functions:

- `RCC_EnableAPB2Clock()`
- `RCC_DisableAPB2Clock()`
- `RCC_EnableAPB1Clock()`
- `RCC_DisableAPB1Clock()`

Registers used:

- APB1ENR
- APB2ENR

### 2. GPIO Driver

Generic GPIO driver based on direct register manipulation.

Implemented function:

- `GPIO_Init()`

Features:

- Parameter validation
- Automatic peripheral clock activation
- Dynamic CRL/CRH register selection
- MODE and CNF configuration
- Bit masking
- Read-Modify-Write operations
- Error status reporting

Registers used:

- CRL
- CRH

## Development Roadmap

### RCC

- [x] APB1 clock enable/disable
- [x] APB2 clock enable/disable

### GPIO

- [x] GPIO initialization
- [ ] GPIO write
- [ ] GPIO read
- [ ] GPIO toggle
- [ ] Pull-up / Pull-down selection
- [ ] Physical pin validation
- [ ] Hardware validation

### UART

- [ ] Peripheral initialization
- [ ] Baud rate configuration
- [ ] Data transmission
- [ ] Data reception
- [ ] Error handling
- [ ] Interrupts
- [ ] DMA

### SPI

- [ ] Master configuration
- [ ] Slave configuration
- [ ] CPOL and CPHA configuration
- [ ] Full-duplex communication
- [ ] Interrupts and DMA

### I2C

- [ ] Peripheral initialization
- [ ] START and STOP conditions
- [ ] 7-bit addressing
- [ ] ACK and NACK handling
- [ ] Data transmission and reception
- [ ] Repeated START
- [ ] Error handling

## Engineering Methodology

Each driver is developed following a structured engineering approach:

1. Requirements analysis
2. Functional specification
3. Hardware register analysis
4. Software architecture
5. API design
6. Algorithm development
7. Embedded C implementation
8. Compilation and debugging
9. Hardware validation

## Validation Status

- CMake configuration: Successful
- ARM GCC compilation: Successful
- RCC driver compilation: Successful
- GPIO initialization compilation: Successful
- Build exit code: 0
- Hardware validation: Pending

## Technical Documentation

- STM32F103 Reference Manual — RM0008
- STM32F103 Datasheet
- ARM Cortex-M3 Documentation
- CMSIS Documentation

## Skills and Concepts

- Embedded C
- Bare-metal programming
- ARM Cortex-M3
- Memory-mapped I/O
- Register manipulation
- Bitwise operations
- Pointers and structures
- Volatile keyword
- Read-Modify-Write
- Modular software architecture
- Peripheral driver development

## Author

**N'AIT SAID Mohamed**

Engineering Student — Automotive and Digital Solutions

ENSA Berrechid, Morocco

GitHub: [mohamed-naitsaid](https://github.com/mohamed-naitsaid)
