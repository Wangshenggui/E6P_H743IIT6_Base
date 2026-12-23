#include "module_auto_init.h"

extern initcall_t __initcall_start[];
extern initcall_t __initcall_end[];

/**
 * @brief 执行所有模块的自动初始化
 *
 * @note 按 level 从小到大执行 INITCALL 段中的初始化函数：
 *       - INIT_LEVEL_SYS       系统层
 *       - INIT_LEVEL_BSP_EARLY BSP 最早
 *       - INIT_LEVEL_BSP       BSP
 *       - INIT_LEVEL_BSP_LATE  BSP 最晚
 *       - INIT_LEVEL_MID       中间驱动层
 *       - INIT_LEVEL_APP       应用层
 */
void module_auto_init_all(void)
{
    initcall_t *p;

    /* 外层按 level 升序，保证系统层先于 BSP、BSP 先于 APP */
    for (uint32_t lvl = 0; lvl < INIT_LEVEL_COUNT; lvl++) {
        /* 内层扫描整个 INITCALL 段，挑出当前 level 的条目 */
        for (p = __initcall_start; p < __initcall_end; p++) {
            if (p->level == lvl && p->fn) {
                p->fn();
            }
        }
    }
}
