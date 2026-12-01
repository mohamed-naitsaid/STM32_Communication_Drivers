#ifndef RCC_DRIVER_H
#define RCC_DRIVER_H

#include "stm32f1xx.h"

void RCC_EnableAPB2Clock(uint32_t mask);
void RCC_DisableAPB2Clock(uint32_t mask);

void RCC_EnableAPB1Clock(uint32_t mask);
void RCC_DisableAPB1Clock(uint32_t mask);

#endif