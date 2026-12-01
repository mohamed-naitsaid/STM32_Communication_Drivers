#include "gpio_driver.h"
#include "rcc_driver.h"

uint8_t GPIO_Init(GPIO_TypeDef *port, uint8_t pin,
                  uint8_t mode, uint8_t cnf)
{
    // 1. Vérifier le port
    if ( port != GPIOA && port != GPIOB && port != GPIOC)
{
    return GPIO_INVALID_PORT;
}
    // 2. Vérifier le numéro de broche
    if (pin>15)
    {
        return GPIO_INVALID_PIN;
    }
    
    // 3. Vérifier MODE et CNF
    if(mode>3 || cnf>3 || (mode==0 && cnf==3)){
        return GPIO_INVALID_CONFIG;
    }
    // 4. Activer l'horloge RCC
    if(port == GPIOA){
        RCC_EnableAPB2Clock( 1U << 2);
    }
    else if (port == GPIOB)
    {
        RCC_EnableAPB2Clock( 1U << 3);
    }
    else if (port == GPIOC)
    {
        RCC_EnableAPB2Clock( 1U << 4);
    }
    
    // 5. Sélectionner le registre
    volatile uint32_t *reg;
    if(pin<=7){
        reg = &port->CRL;
    }
    else reg = &port->CRH;
    // 6. Calculer la position des bits
    uint8_t position = (pin % 8U)*4U;

    // 7. Effacer l'ancienne configuration
    uint32_t mask = (0xFU << position);
    
    // 8. Écrire la nouvelle configuration
    uint32_t config = (	cnf << 2) | mode;
    *reg = (*reg & ~mask) | (config << position);
    return GPIO_OK;
}