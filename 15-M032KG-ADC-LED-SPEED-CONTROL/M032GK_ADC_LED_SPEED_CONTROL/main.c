#include "NuMicro.h"
#include <stdio.h>
#include <string.h>
#include <stdint.h>

#define LED5 PF8
#define LED6 PF7
#define LED7 PF6
#define LED8 PF14

#define POT_CHANNEL BIT3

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

    CLK_EnableModuleClock(ADC_MODULE);
    CLK_SetModuleClock(ADC_MODULE,
                       CLK_CLKSEL2_ADCSEL_PCLK1,
                       CLK_CLKDIV0_ADC(8));

    /* UART0: PB12 RX, PB13 TX */
    SYS->GPB_MFPH &= ~(SYS_GPB_MFPH_PB12MFP_Msk |
                       SYS_GPB_MFPH_PB13MFP_Msk);

    SYS->GPB_MFPH |= (SYS_GPB_MFPH_PB12MFP_UART0_RXD |
                      SYS_GPB_MFPH_PB13MFP_UART0_TXD);

    /* POT1: PB3 / ADC CH3 */
    GPIO_SetMode(PB, BIT3, GPIO_MODE_INPUT);
    GPIO_DISABLE_DIGITAL_PATH(PB, BIT3);

    SYS_LockReg();
}

void UART0_Init(void)
{
    SYS_ResetModule(UART0_RST);
    UART_Open(UART0, 115200);
}

void ADC_Init_POT(void)
{
    ADC_POWER_ON(ADC);

    ADC_Open(ADC,
             ADC_ADCR_DIFFEN_SINGLE_END,
             ADC_ADCR_ADMD_SINGLE_CYCLE,
             POT_CHANNEL);

    ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);
}

uint16_t ADC_Read_POT(void)
{
    ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);

    ADC_START_CONV(ADC);

    while (!ADC_GET_INT_FLAG(ADC, ADC_ADF_INT))
    {
    }

    ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);

    return (uint16_t)ADC_GET_CONVERSION_DATA(ADC, 3);
}

void LED_Init(void)
{
    GPIO_SetMode(PF,
                 BIT8 | BIT7 | BIT6 | BIT14,
                 GPIO_MODE_OUTPUT);

    LED5 = 1;
    LED6 = 1;
    LED7 = 1;
    LED8 = 1;
}

void LED_All_Off(void)
{
    LED5 = 1;
    LED6 = 1;
    LED7 = 1;
    LED8 = 1;
}

void LED_Animation(uint8_t step)
{
    LED_All_Off();

    switch (step)
    {
        case 0:
            LED5 = 0;
            break;

        case 1:
            LED6 = 0;
            break;

        case 2:
            LED7 = 0;
            break;

        case 3:
            LED8 = 0;
            break;

        default:
            LED_All_Off();
            break;
    }
}

void UART_Send_Status(uint16_t adcValue,
                      uint32_t delay_ms)
{
    char message[100];

    sprintf(message,
            "ADC: %u | LED DELAY: %lu ms\r\n",
            (unsigned int)adcValue,
            (unsigned long)delay_ms);

    UART_Write(UART0,
               (uint8_t *)message,
               strlen(message));
}

int main(void)
{
    uint16_t adcValue;
    uint32_t delay_ms;
    uint8_t ledStep = 0;

    SYS_Init();
    UART0_Init();
    LED_Init();
    ADC_Init_POT();

    UART_Write(UART0,
               (uint8_t *)"ADC LED SPEED CONTROL STARTED\r\n",
               32);

    UART_Write(UART0,
               (uint8_t *)"Turn POT1 to change LED speed.\r\n",
               33);

    while (1)
    {
        adcValue = ADC_Read_POT();

        /*
         * ADC 0    -> 1000 ms (slow)
         * ADC 4095 -> 100 ms  (fast)
         */
        delay_ms = 1000 - ((uint32_t)adcValue * 900 / 4095);

        LED_Animation(ledStep);

        UART_Send_Status(adcValue, delay_ms);

        CLK_SysTickDelay(delay_ms * 1000);

        ledStep++;

        if (ledStep >= 4)
        {
            ledStep = 0;
        }
    }
}