#include <stdio.h>
#include "NuMicro.h"
#include "clk_config.h"
#include "pin_config.h"
#include "pin_labels.h"

volatile uint32_t g_u32AdcIntFlag = 0;

void SYS_Init(void);
void UART0_Init(void);
void ADC_Init(void);

void ADC_IRQHandler(void)
{
    if (ADC_GET_INT_FLAG(ADC, ADC_ADF_INT))
    {
        g_u32AdcIntFlag = 1;
        ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);
    }
}

int main(void)
{
    uint32_t adc_ch3;
    uint32_t adc_ch4;
    uint32_t adc_ch5;

    SYS_Init();
    UART0_Init();
    ADC_Init();

    printf("\nADC SINGLE CYCLE SCAN MODE\n");
    printf("M032KG - POT1 / POT2 / POT3\n\n");

    while (1)
    {
        g_u32AdcIntFlag = 0;

        ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);
        ADC_START_CONV(ADC);

        while (g_u32AdcIntFlag == 0)
        {
        }

        adc_ch3 = ADC_GET_CONVERSION_DATA(ADC, 3);
        adc_ch4 = ADC_GET_CONVERSION_DATA(ADC, 4);
        adc_ch5 = ADC_GET_CONVERSION_DATA(ADC, 5);

        printf("POT1 CH3: %u | POT2 CH4: %u | POT3 CH5: %u\n",
               adc_ch3, adc_ch4, adc_ch5);

        CLK_SysTickDelay(200000);
    }
}

void SYS_Init(void)
{
    SYS_UnlockReg();

    clk_config_init();
    pin_config_init();

    SYS_LockReg();
}

void UART0_Init(void)
{
    UART_Open(UART0, 115200);
}

void ADC_Init(void)
{
    ADC_POWER_ON(ADC);

    ADC_Open(ADC,
             ADC_ADCR_DIFFEN_SINGLE_END,
             ADC_ADCR_ADMD_SINGLE_CYCLE,
             BIT3 | BIT4 | BIT5);

    ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);

    ADC_EnableInt(ADC, ADC_ADF_INT);
    NVIC_EnableIRQ(ADC_IRQn);
}