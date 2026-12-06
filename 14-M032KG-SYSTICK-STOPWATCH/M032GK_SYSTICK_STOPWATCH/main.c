#include "NuMicro.h"
#include <stdio.h>
#include <string.h>
#include <stdint.h>

#define LED5 PF8

volatile uint32_t g_elapsed_ms = 0;
volatile uint8_t g_running = 0;

void SYS_Init(void)
{
    SYS_UnlockReg();

    CLK_EnableXtalRC(CLK_PWRCTL_HIRCEN_Msk);
    CLK_WaitClockReady(CLK_STATUS_HIRCSTB_Msk);

    CLK_SetHCLK(CLK_CLKSEL0_HCLKSEL_HIRC,
                CLK_CLKDIV0_HCLK(1));

    SystemCoreClockUpdate();

    CLK_EnableModuleClock(UART0_MODULE);
    CLK_SetModuleClock(UART0_MODULE,
                       CLK_CLKSEL1_UART0SEL_HIRC,
                       CLK_CLKDIV0_UART0(1));

    SYS->GPB_MFPH &= ~(SYS_GPB_MFPH_PB12MFP_Msk |
                       SYS_GPB_MFPH_PB13MFP_Msk);

    SYS->GPB_MFPH |= (SYS_GPB_MFPH_PB12MFP_UART0_RXD |
                      SYS_GPB_MFPH_PB13MFP_UART0_TXD);

    SYS_LockReg();
}

void UART0_Init(void)
{
    SYS_ResetModule(UART0_RST);
    UART_Open(UART0, 115200);
}

void LED_Init(void)
{
    GPIO_SetMode(PF, BIT8, GPIO_MODE_OUTPUT);
    LED5 = 1;
}

void SysTick_Init(void)
{
    SysTick_Config(SystemCoreClock / 1000);
}

void SysTick_Handler(void)
{
    if (g_running)
    {
        g_elapsed_ms++;
    }
}

void UART_Send(const char *message)
{
    UART_Write(UART0,
               (uint8_t *)message,
               strlen(message));
}

void Show_Time(void)
{
    char message[80];
    uint32_t minutes;
    uint32_t seconds;
    uint32_t milliseconds;

    minutes = g_elapsed_ms / 60000;
    seconds = (g_elapsed_ms / 1000) % 60;
    milliseconds = g_elapsed_ms % 1000;

    sprintf(message,
            "TIME: %02lu:%02lu.%03lu\r\n",
            (unsigned long)minutes,
            (unsigned long)seconds,
            (unsigned long)milliseconds);

    UART_Send(message);
}

int main(void)
{
    uint8_t key;
    uint32_t last_display = 0;

    SYS_Init();
    UART0_Init();
    LED_Init();
    SysTick_Init();

    UART_Send("\r\n");
    UART_Send("================================\r\n");
    UART_Send("     SYSTICK STOPWATCH\r\n");
    UART_Send("================================\r\n");
    UART_Send("s : START / STOP\r\n");
    UART_Send("r : RESET\r\n");
    UART_Send("? : HELP\r\n");
    UART_Send("================================\r\n");

    while (1)
    {
        if (UART_IS_RX_READY(UART0))
        {
            key = UART_READ(UART0);

            if (key == 's' || key == 'S')
            {
                g_running = !g_running;

                if (g_running)
                {
                    LED5 = 0;
                    UART_Send("STOPWATCH STARTED\r\n");
                }
                else
                {
                    LED5 = 1;
                    UART_Send("STOPWATCH STOPPED\r\n");
                    Show_Time();
                }
            }
            else if (key == 'r' || key == 'R')
            {
                g_running = 0;
                g_elapsed_ms = 0;
                last_display = 0;
                LED5 = 1;

                UART_Send("STOPWATCH RESET\r\n");
                Show_Time();
            }
            else if (key == '?')
            {
                UART_Send("s: START/STOP, r: RESET\r\n");
            }
        }

        if (g_running &&
            (g_elapsed_ms - last_display >= 100))
        {
            last_display = g_elapsed_ms;
            Show_Time();
        }
    }
}