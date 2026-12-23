#include "DigOut24v.h"
#include "module_auto_init.h"


// 段收集自动初始化
void __auto_digout_init()
{
  DigOutInit();
}
INIT_BSP_EARLY(__auto_digout_init);

void DigOutInit()
{
    while(1)
    {
        HAL_GPIO_TogglePin(OUT24_1_GPIO_Port, OUT24_1_Pin);
        HAL_Delay(100);
    }
}

