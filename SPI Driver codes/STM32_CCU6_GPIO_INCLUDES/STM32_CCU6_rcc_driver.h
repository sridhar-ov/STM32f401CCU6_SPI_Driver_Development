#ifndef STM32_CCU6_rcc_driver_H
#define STM32_CCU6_rcc_driver_H

#include "STM32_CCU6_MC.h"

//This returns the APB1 clock value
uint32_t RCC_GetPCLK1Value(void);

//This returns the APB2 clock value
uint32_t RCC_GetPCLK2Value(void);

uint32_t  RCC_GetPLLOutputClock(void);

#endif /* STM32_CCU6_rcc_driver_H */