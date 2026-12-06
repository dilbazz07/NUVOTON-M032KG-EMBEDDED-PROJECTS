#include "NuMicro.h"

volatile uint32_t tick_count = 0;

void SysTick_Handler(void)
{
    tick_count++;

    if (tick_count >= 1000)
    {
        tick_count = 0;
        PF8 ^= 1;
    }
}

int main(void)
{
    SYS_UnlockReg();

    GPIO_SetMode(PF, BIT8, GPIO_MODE_OUTPUT);
    PF8 = 1;

    SYS_LockReg();

    SystemCoreClockUpdate();
    SysTick_Config(SystemCoreClock / 1000);

    while (1)
    {
    }
}