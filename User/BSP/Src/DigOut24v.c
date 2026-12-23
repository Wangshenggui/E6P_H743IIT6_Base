#include "DigOut24v.h"
#include "module_auto_init.h"
#include "gpio.h"

/* 28路24V输出初始化 */
void DigOutInit(void);

// 段收集自动初始化
void __auto_digout_init()
{
  DigOutInit();
}
INIT_BSP_EARLY(__auto_digout_init);

/* 28路24V输出引脚列表 */
#define OUT24_LIST(X) \
    X(1)  X(2)  X(3)  X(4)  X(5)  X(6)  X(7)  X(8)  \
    X(9)  X(10) X(11) X(12) X(13) X(14) X(15) X(16) \
    X(17) X(18) X(19) X(20) X(21) X(22) X(23) X(24) \
    X(25) X(26) X(27) X(28)
#define SET_OUT_HIGH(n) \
    HAL_GPIO_WritePin(OUT24_##n##_GPIO_Port, OUT24_##n##_Pin, GPIO_PIN_SET);

/* 28路24V输出初始化 */
void DigOutInit(void)
{
  MX_GPIO_Init();
  // 初始化28路24V输出引脚为高电平
  OUT24_LIST(SET_OUT_HIGH)
}


