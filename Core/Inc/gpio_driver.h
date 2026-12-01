#ifndef GPIO_DRIVER
#define GPIO_DRIVER
#include"stm32f1xx.h"
#define GPIO_OK 0U
#define GPIO_INVALID_PORT 1U
#define GPIO_INVALID_PIN 2U
#define GPIO_INVALID_CONFIG 3U
uint8_t GPIO_Init(GPIO_TypeDef *port,uint8_t pin,uint8_t mode,uint8_t cnf);
#endif