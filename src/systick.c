#include "systick.h"

#define CTRL_ENABLE	(1U<<0)
#define CTRL_CLCKSRC	(1U<<2)
#define CTRL_COUNTFLAG	(1U<<16)

#define ONE_MSEC_LOAD	16000

void systick_msec_delay(uint32_t delay)
{
    /* load number of clock cycles per millisecond */
    SysTick->LOAD = ONE_MSEC_LOAD - 1;
    /* Clear SysTick current value register */
    SysTick->VAL = 0;
    /* Select internal clock source */
    SysTick->CTRL = CTRL_CLCKSRC;
    /* Enable SysTick */
    SysTick->CTRL |= CTRL_ENABLE;

    int i = 0;
    for (i = 0; i < delay; i++)
    {
	while((SysTick->CTRL & CTRL_COUNTFLAG) == 0){}
    }
    /* Disable SysTick */
    SysTick->CTRL = 0;
}
