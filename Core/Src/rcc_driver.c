#include"rcc_driver.h"
void RCC_EnableAPB2Clock(uint32_t mask){
    RCC->APB2ENR |= mask;
    (void)RCC->APB2ENR;
}
void RCC_DisableAPB2Clock(uint32_t mask){
    RCC -> APB2ENR &= ~mask;
    
}

void RCC_EnableAPB1Clock(uint32_t mask){
    RCC -> APB1ENR |= mask;
    (void)RCC -> APB1ENR;
}
void RCC_DisableAPB1Clock(uint32_t mask){
    RCC -> APB1ENR &=~mask;
}