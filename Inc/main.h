#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f7xx_hal.h"


/* Exported functions prototypes ---------------------------------------------*/
void SystemClock_Config(void);
void TIM4_Init(void);
void DHT11_Input(void);
void DHT11_Output(void);
void USART3_Init(void);
void GPIO_USART3(void);
void Swap_Buffer(void);
void delay_us(uint32_t us);
void delay_ms(uint32_t ms);
uint32_t Read_Data(void);
uint8_t DHT11_Configuration(uint8_t* temp, uint8_t* hum);
uint32_t Update_Ticks(void);
uint8_t DHT11_State(void);

/*Define------------------------------------------------------------------------*/

#define DHT11 3
#define SIZE_BUFFER 64







#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
