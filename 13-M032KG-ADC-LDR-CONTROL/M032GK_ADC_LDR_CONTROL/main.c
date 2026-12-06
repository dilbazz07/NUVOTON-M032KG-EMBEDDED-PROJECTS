#include "NuMicro.h"
#include <stdio.h>
#include <string.h>
#include <stdint.h>

#define LED5 PF8
#define LED6 PF7
#define LED7 PF6
#define LED8 PF14

#define LDR_CHANNEL BIT15
#define DARK_LEVEL 2000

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

    /* UART0 PB12 RX - PB13 TX */
    SYS->GPB_MFPH &= ~(SYS_GPB_MFPH_PB12MFP_Msk |
                       SYS_GPB_MFPH_PB13MFP_Msk |
                       SYS_GPB_MFPH_PB15MFP_Msk);

    SYS->GPB_MFPH |= SYS_GPB_MFPH_PB12MFP_UART0_RXD |
                     SYS_GPB_MFPH_PB13MFP_UART0_TXD |
                     SYS_GPB_MFPH_PB15MFP_ADC0_CH15;

    GPIO_SetMode(PB, BIT15, GPIO_MODE_INPUT);
    GPIO_DISABLE_DIGITAL_PATH(PB, BIT15);

    SYS_LockReg();
}

void UART0_Init(void)
{
    SYS_ResetModule(UART0_RST);
    UART_Open(UART0, 115200);
}

void ADC_LDR_Init(void)
{
    ADC_POWER_ON(ADC);

    ADC_Open(ADC,
             ADC_ADCR_DIFFEN_SINGLE_END,
             ADC_ADCR_ADMD_SINGLE_CYCLE,
             LDR_CHANNEL);

    ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);
}

uint16_t ADC_LDR_Read(void)
{
    ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);

    ADC_START_CONV(ADC);

    while (!ADC_GET_INT_FLAG(ADC, ADC_ADF_INT))
    {
    }

    ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);

    return (uint16_t)ADC_GET_CONVERSION_DATA(ADC, 15);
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

void LED_Update(uint16_t value)
{
    /* Kademeli LED kontrolü */
    LED5 = (value < 819)  ? 0 : 1;
    LED6 = (value < 1638) ? 0 : 1;
    LED7 = (value < 2457) ? 0 : 1;
    LED8 = (value < 3276) ? 0 : 1;
}

void UART_Send_Value(uint16_t value)
{
    char message[80];

    sprintf(message, "LDR ADC VALUE: %u\r\n",
            (unsigned int)value);

    UART_Write(UART0,
               (uint8_t *)message,
               strlen(message));
}

int main(void)
{
    uint16_t adcValue;

    SYS_Init();
    UART0_Init();
    LED_Init();
    ADC_LDR_Init();

    UART_Write(UART0,
               (uint8_t *)"ADC LDR CONTROL STARTED\r\n",
               25);

    while (1)
    {
        adcValue = ADC_LDR_Read();

        LED_Update(adcValue);
        UART_Send_Value(adcValue);

        CLK_SysTickDelay(250000);
    }
}