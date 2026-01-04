#ifndef LED_GPIO
#define LED_GPIO
#ifndef STM32
#include "stm32f10x.h"
#endif
void gpio_config_led(void);
#define LED1_ON GPIO_ResetBits(GPIOB,GPIO_Pin_5)
#define LED2_ON GPIO_ResetBits(GPIOB,GPIO_Pin_0)
#define LED3_ON GPIO_ResetBits(GPIOB,GPIO_Pin_1)
#define LED1_OFF GPIO_SetBits(GPIOB,GPIO_Pin_5)
#define LED2_OFF GPIO_SetBits(GPIOB,GPIO_Pin_0)
#define LED3_OFF GPIO_SetBits(GPIOB,GPIO_Pin_1)
#endif
