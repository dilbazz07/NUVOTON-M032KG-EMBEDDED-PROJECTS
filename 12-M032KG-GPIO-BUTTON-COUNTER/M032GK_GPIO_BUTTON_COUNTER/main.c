#include "NuMicro.h"
#include <stdio.h>
#include <string.h>
#include <stdint.h>

/* Buton pinleri */
#define BTN_NEXT PB1
#define BTN_PREV PC12

/* LED pinleri */
#define LED5 PF8
#define LED6 PF7
#define LED7 PF6
#define LED8 PF14

/* Sayac */
volatile uint8_t counter = 0;

/* UART0 baslatma */
void UART0_Init(void)
{
    SYS->GPB_MFPH &=
        ~(SYS_GPB_MFPH_PB12MFP_Msk |
          SYS_GPB_MFPH_PB13MFP_Msk);

    SYS->GPB_MFPH |=
        SYS_GPB_MFPH_PB12MFP_UART0_RXD |
        SYS_GPB_MFPH_PB13MFP_UART0_TXD;

    CLK_EnableModuleClock(UART0_MODULE);

    CLK_SetModuleClock(UART0_MODULE,
                       CLK_CLKSEL1_UART0SEL_HIRC,
                       CLK_CLKDIV0_UART0(1));

    UART_Open(UART0, 115200);
}

/* UART uzerinden sayac gonderme */
void UART_SendCounter(void)
{
    char message[40];

    sprintf(message, "Counter: %u\r\n", counter);

    UART_Write(UART0,
               (uint8_t *)message,
               strlen(message));
}

/* Binary LED gosterimi */
void LED_Update(void)
{
    LED5 = (counter & 0x01) ? 0 : 1;
    LED6 = (counter & 0x02) ? 0 : 1;
    LED7 = (counter & 0x04) ? 0 : 1;
    LED8 = (counter & 0x08) ? 0 : 1;
}

/* Sistem saat ayarlari */
void SYS_Init(void)
{
    SYS_UnlockReg();

    CLK_EnableXtalRC(CLK_PWRCTL_HIRCEN_Msk);
    CLK_WaitClockReady(CLK_STATUS_HIRCSTB_Msk);

    CLK_SetHCLK(CLK_CLKSEL0_HCLKSEL_HIRC,
                CLK_CLKDIV0_HCLK(1));

    SystemCoreClockUpdate();

    UART0_Init();

    SYS_LockReg();
}

int main(void)
{
    uint8_t next_state = 1;
    uint8_t prev_state = 1;

    SYS_Init();

    /* LED pinleri cikis */
    GPIO_SetMode(PF,
                 BIT8 | BIT7 | BIT6 | BIT14,
                 GPIO_MODE_OUTPUT);

    /* Buton pinleri giris */
    GPIO_SetMode(PB, BIT1, GPIO_MODE_INPUT);
    GPIO_SetMode(PC, BIT12, GPIO_MODE_INPUT);

    /* Baslangic degerleri */
    LED_Update();
    UART_SendCounter();

    UART_Write(UART0,
               (uint8_t *)"NEXT: Increment | PREV: Decrement\r\n",
               36);

    while (1)
    {
        /* NEXT butonu */
        if ((BTN_NEXT == 0) && (next_state == 1))
        {
            if (counter < 15)
                counter++;

            LED_Update();
            UART_SendCounter();

            CLK_SysTickDelay(200000);
        }

        /* PREV butonu */
        if ((BTN_PREV == 0) && (prev_state == 1))
        {
            if (counter > 0)
                counter--;

            LED_Update();
            UART_SendCounter();

            CLK_SysTickDelay(200000);
        }

        next_state = BTN_NEXT;
        prev_state = BTN_PREV;
    }
}