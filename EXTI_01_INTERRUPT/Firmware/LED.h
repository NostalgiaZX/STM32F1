#ifndef LED_GPIO
#define LED_GPIO
#include "stm32f10x.h"
void gpio_config(void);

#define LED1_ON GPIO_ResetBits(GPIOB,GPIO_Pin_5)
#define LED2_ON GPIO_ResetBits(GPIOB,GPIO_Pin_0)
#define LED3_ON GPIO_ResetBits(GPIOB,GPIO_Pin_1)
#define LED1_OFF GPIO_SetBits(GPIOB,GPIO_Pin_5)
#define LED2_OFF GPIO_SetBits(GPIOB,GPIO_Pin_0)
#define LED3_OFF GPIO_SetBits(GPIOB,GPIO_Pin_1)
#endif
