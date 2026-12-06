#include <stdio.h>
#include "NuMicro.h"
#include "clk_config.h"
#include "pin_config.h"

volatile uint32_t g_u32AdcIntFlag = 0;

void SYS_Init(void);
void UART0_Init(void);
void ADC_Init(void);
uint32_t ADC_ReadChannel(uint32_t channel);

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
    uint32_t pot1;
    uint32_t pot2;
    uint32_t pot3;

    SYS_Init();
    UART0_Init();
    ADC_Init();

    printf("\n");
    printf("========================================\n");
    printf(" M032KG - ADC CONTINUOUS MODE\n");
    printf(" POT1 / POT2 / POT3\n");
    printf("========================================\n");

    while (1)
    {
        pot1 = ADC_ReadChannel(3);
        pot2 = ADC_ReadChannel(4);
        pot3 = ADC_ReadChannel(5);

        printf("POT1 CH3: %4lu | POT2 CH4: %4lu | POT3 CH5: %4lu\n",
               (unsigned long)pot1,
               (unsigned long)pot2,
               (unsigned long)pot3);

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
    SYS_ResetModule(UART0_RST);
    UART_Open(UART0, 115200);
}

void ADC_Init(void)
{
    ADC_POWER_ON(ADC);

    ADC_Open(ADC,
             ADC_ADCR_DIFFEN_SINGLE_END,
             ADC_ADCR_ADMD_CONTINUOUS,
             BIT3);

    ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);
    ADC_EnableInt(ADC, ADC_ADF_INT);
    NVIC_EnableIRQ(ADC_IRQn);
}

uint32_t ADC_ReadChannel(uint32_t channel)
{
    uint32_t value;

    ADC_STOP_CONV(ADC);
    ADC_DisableInt(ADC, ADC_ADF_INT);

    ADC_Open(ADC,
             ADC_ADCR_DIFFEN_SINGLE_END,
             ADC_ADCR_ADMD_SINGLE,
             (1UL << channel));

    ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);
    g_u32AdcIntFlag = 0;

    ADC_EnableInt(ADC, ADC_ADF_INT);
    ADC_START_CONV(ADC);

    while (g_u32AdcIntFlag == 0)
    {
    }

    value = ADC_GET_CONVERSION_DATA(ADC, channel);

    ADC_STOP_CONV(ADC);
    ADC_CLR_INT_FLAG(ADC, ADC_ADF_INT);

    return value;
}