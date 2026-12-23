#ifndef MODULE_AUTO_INIT_H
#define MODULE_AUTO_INIT_H

#include <stdint.h>

/* 初始化调用函数类型 */
typedef void (*init_fn_t)(void);

/* 初始化调用结构体 */
typedef struct
{
    const char *name;   // 初始化调用函数的名称
    uint32_t level;     // 初始化调用的层级
    init_fn_t fn;       // 初始化调用函数指针
} initcall_t;

/* 初始化调用的层级，越低的层级越早被调用 */
typedef enum
{
	INIT_LEVEL_SYS,			// 系统层
	INIT_LEVEL_BSP_EARLY,   // BSP 最早
	INIT_LEVEL_BSP,         // BSP
	INIT_LEVEL_BSP_LATE,    // BSP 最晚
	INIT_LEVEL_MID,			// 中间驱动层
	INIT_LEVEL_APP,			// 应用层
	INIT_LEVEL_COUNT
} Init_Level_Enum;

/* 将函数注册为初始化调用 */
#define INIT_EXPORT(fn, lvl)                    \
    const initcall_t __init_##fn               \
    __attribute__((used))                      \
    __attribute__((section("INITCALL"))) =     \
    {                                          \
        #fn, lvl, fn                           \
    }

/* 将函数注册为不同层级的初始化调用 */
#define INIT_SYS(fn)        INIT_EXPORT(fn, INIT_LEVEL_SYS)
#define INIT_BSP_EARLY(fn)  INIT_EXPORT(fn, INIT_LEVEL_BSP_EARLY)
#define INIT_BSP(fn)        INIT_EXPORT(fn, INIT_LEVEL_BSP)
#define INIT_BSP_LATE(fn)   INIT_EXPORT(fn, INIT_LEVEL_BSP_LATE)
#define INIT_MID(fn)        INIT_EXPORT(fn, INIT_LEVEL_MID)
#define INIT_APP(fn)        INIT_EXPORT(fn, INIT_LEVEL_APP)

/* 自动初始化调用 */
void module_auto_init_all(void);

#endif
