#ifndef _DIGOUT24V_H
#define _DIGOUT24V_H

#include "main.h"

// 输出状态定义
typedef enum
{
  DIGOUT_STATE_ON = GPIO_PIN_RESET,
  DIGOUT_STATE_OFF = GPIO_PIN_SET,
  DIGOUT_STATE_COUNT
} DigOut_StateTypeDef;

// 28路24V输出定义
#define OUT1(st)  do{HAL_GPIO_WritePin(OUT24_1_GPIO_Port, OUT24_1_Pin, (GPIO_PinState)(st));} while(0)
#define OUT2(st)  do{HAL_GPIO_WritePin(OUT24_2_GPIO_Port, OUT24_2_Pin, (GPIO_PinState)(st));} while(0)
#define OUT3(st)  do{HAL_GPIO_WritePin(OUT24_3_GPIO_Port, OUT24_3_Pin, (GPIO_PinState)(st));} while(0)
#define OUT4(st)  do{HAL_GPIO_WritePin(OUT24_4_GPIO_Port, OUT24_4_Pin, (GPIO_PinState)(st));} while(0)
#define OUT5(st)  do{HAL_GPIO_WritePin(OUT24_5_GPIO_Port, OUT24_5_Pin, (GPIO_PinState)(st));} while(0)
#define OUT6(st)  do{HAL_GPIO_WritePin(OUT24_6_GPIO_Port, OUT24_6_Pin, (GPIO_PinState)(st));} while(0)
#define OUT7(st)  do{HAL_GPIO_WritePin(OUT24_7_GPIO_Port, OUT24_7_Pin, (GPIO_PinState)(st));} while(0)
#define OUT8(st)  do{HAL_GPIO_WritePin(OUT24_8_GPIO_Port, OUT24_8_Pin, (GPIO_PinState)(st));} while(0)
#define OUT9(st)  do{HAL_GPIO_WritePin(OUT24_9_GPIO_Port, OUT24_9_Pin, (GPIO_PinState)(st));} while(0)
#define OUT10(st) do{HAL_GPIO_WritePin(OUT24_10_GPIO_Port, OUT24_10_Pin, (GPIO_PinState)(st));} while(0)
#define OUT11(st) do{HAL_GPIO_WritePin(OUT24_11_GPIO_Port, OUT24_11_Pin, (GPIO_PinState)(st));} while(0)
#define OUT12(st) do{HAL_GPIO_WritePin(OUT24_12_GPIO_Port, OUT24_12_Pin, (GPIO_PinState)(st));} while(0)
#define OUT13(st) do{HAL_GPIO_WritePin(OUT24_13_GPIO_Port, OUT24_13_Pin, (GPIO_PinState)(st));} while(0)
#define OUT14(st) do{HAL_GPIO_WritePin(OUT24_14_GPIO_Port, OUT24_14_Pin, (GPIO_PinState)(st));} while(0)
#define OUT15(st) do{HAL_GPIO_WritePin(OUT24_15_GPIO_Port, OUT24_15_Pin, (GPIO_PinState)(st));} while(0)
#define OUT16(st) do{HAL_GPIO_WritePin(OUT24_16_GPIO_Port, OUT24_16_Pin, (GPIO_PinState)(st));} while(0)
#define OUT17(st) do{HAL_GPIO_WritePin(OUT24_17_GPIO_Port, OUT24_17_Pin, (GPIO_PinState)(st));} while(0)
#define OUT18(st) do{HAL_GPIO_WritePin(OUT24_18_GPIO_Port, OUT24_18_Pin, (GPIO_PinState)(st));} while(0)
#define OUT19(st) do{HAL_GPIO_WritePin(OUT24_19_GPIO_Port, OUT24_19_Pin, (GPIO_PinState)(st));} while(0)
#define OUT20(st) do{HAL_GPIO_WritePin(OUT24_20_GPIO_Port, OUT24_20_Pin, (GPIO_PinState)(st));} while(0)
#define OUT21(st) do{HAL_GPIO_WritePin(OUT24_21_GPIO_Port, OUT24_21_Pin, (GPIO_PinState)(st));} while(0)
#define OUT22(st) do{HAL_GPIO_WritePin(OUT24_22_GPIO_Port, OUT24_22_Pin, (GPIO_PinState)(st));} while(0)
#define OUT23(st) do{HAL_GPIO_WritePin(OUT24_23_GPIO_Port, OUT24_23_Pin, (GPIO_PinState)(st));} while(0)
#define OUT24(st) do{HAL_GPIO_WritePin(OUT24_24_GPIO_Port, OUT24_24_Pin, (GPIO_PinState)(st));} while(0)
#define OUT25(st) do{HAL_GPIO_WritePin(OUT24_25_GPIO_Port, OUT24_25_Pin, (GPIO_PinState)(st));} while(0)
#define OUT26(st) do{HAL_GPIO_WritePin(OUT24_26_GPIO_Port, OUT24_26_Pin, (GPIO_PinState)(st));} while(0)
#define OUT27(st) do{HAL_GPIO_WritePin(OUT24_27_GPIO_Port, OUT24_27_Pin, (GPIO_PinState)(st));} while(0)
#define OUT28(st) do{HAL_GPIO_WritePin(OUT24_28_GPIO_Port, OUT24_28_Pin, (GPIO_PinState)(st));} while(0)


#endif
