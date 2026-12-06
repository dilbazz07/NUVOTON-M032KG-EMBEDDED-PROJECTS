#include "NuMicro.h"
#include <string.h>

/* LED pinleri */
#define LED5 PF8
#define LED6 PF7
#define LED7 PF6
#define LED8 PF14

/* LED'ler aktif LOW */
void LED_All_Off(void)
{
    LED5 = 1;
    LED6 = 1;
    LED7 = 1;
    LED8 = 1;
}

void LED_All_On(void)
{
    LED5 = 0;
    LED6 = 0;
    LED7 = 0;
    LED8 = 0;
}

void UART_SendString(char *text)
{
    UART_Write(UART0, (uint8_t *)text, strlen(text));
}

void LED_Sequence(void)
{
    LED_All_Off();
    LED5 = 0;
    CLK_SysTickDelay(300000);

    LED_All_Off();
    LED6 = 0;
    CLK_SysTickDelay(300000);

    LED_All_Off();
    LED7 = 0;
    CLK_SysTickDelay(300000);

    LED_All_Off();
    LED8 = 0;
    CLK_SysTickDelay(300000);

    LED_All_Off();
}

void SYS_Init(void)
{
    SYS_UnlockReg();

    /* HIRC saatini etkinlestir */
    CLK_EnableXtalRC(CLK_PWRCTL_HIRCEN_Msk);
    CLK_WaitClockReady(CLK_STATUS_HIRCSTB_Msk);

    /* Sistem saatini HIRC olarak ayarla */
    CLK_SetHCLK(CLK_CLKSEL0_HCLKSEL_HIRC,
                CLK_CLKDIV0_HCLK(1));

    SystemCoreClockUpdate();

    /* UART0 saatini etkinlestir */
    CLK_EnableModuleClock(UART0_MODULE);

    CLK_SetModuleClock(UART0_MODULE,
                       CLK_CLKSEL1_UART0SEL_HIRC,
                       CLK_CLKDIV0_UART0(1));

    /* UART0 pinlerini ayarla */
    SYS->GPB_MFPH &=
        ~(SYS_GPB_MFPH_PB12MFP_Msk |
          SYS_GPB_MFPH_PB13MFP_Msk);

    SYS->GPB_MFPH |=
        SYS_GPB_MFPH_PB12MFP_UART0_RXD |
        SYS_GPB_MFPH_PB13MFP_UART0_TXD;

    SYS_LockReg();
}

void UART0_Init(void)
{
    UART_Open(UART0, 115200);
}

int main(void)
{
    uint8_t command;

    /* Sistem ve UART ayarlari */
    SYS_Init();

    /* LED pinlerini cikis yap */
    GPIO_SetMode(PF,
                 BIT8 | BIT7 | BIT6 | BIT14,
                 GPIO_MODE_OUTPUT);

    /* Baslangicta LED'leri kapat */
    LED_All_Off();

    /* UART0 baslat */
    UART0_Init();

    /* Baslangic mesaji */
    UART_SendString("\r\n========================\r\n");
    UART_SendString("     UART LED CONTROL\r\n");
    UART_SendString("========================\r\n");
    UART_SendString("1 : LED5 ON\r\n");
    UART_SendString("2 : LED6 ON\r\n");
    UART_SendString("3 : LED7 ON\r\n");
    UART_SendString("4 : LED8 ON\r\n");
    UART_SendString("A : ALL LEDS ON\r\n");
    UART_SendString("O : ALL LEDS OFF\r\n");
    UART_SendString("B : LED SEQUENCE\r\n");
    UART_SendString("========================\r\n");

    while (1)
    {
        if (UART_GET_RX_EMPTY(UART0) == 0)
        {
            command = UART_READ(UART0);

            switch (command)
            {
                case '1':
                    LED_All_Off();
                    LED5 = 0;
                    UART_SendString("LED5 ON\r\n");
                    break;

                case '2':
                    LED_All_Off();
                    LED6 = 0;
                    UART_SendString("LED6 ON\r\n");
                    break;

                case '3':
                    LED_All_Off();
                    LED7 = 0;
                    UART_SendString("LED7 ON\r\n");
                    break;

                case '4':
                    LED_All_Off();
                    LED8 = 0;
                    UART_SendString("LED8 ON\r\n");
                    break;

                case 'A':
                case 'a':
                    LED_All_On();
                    UART_SendString("ALL LEDS ON\r\n");
                    break;

                case 'O':
                case 'o':
                    LED_All_Off();
                    UART_SendString("ALL LEDS OFF\r\n");
                    break;

                case 'B':
                case 'b':
                    LED_Sequence();
                    UART_SendString("SEQUENCE DONE\r\n");
                    break;

                case '\r':
                case '\n':
                    break;

                default:
                    UART_SendString("INVALID COMMAND\r\n");
                    break;
            }
        }
    }
}