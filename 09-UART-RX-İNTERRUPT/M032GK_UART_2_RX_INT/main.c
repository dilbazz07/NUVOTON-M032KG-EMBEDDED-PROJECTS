#include <stdio.h>
#include "NuMicro.h"
#include "clk_config.h"
#include "pin_config.h"

#define RX_BUFFER_SIZE 128

volatile uint8_t rxBuffer[RX_BUFFER_SIZE];
volatile uint16_t rxHead = 0;
volatile uint16_t rxTail = 0;

void UART02_IRQHandler(void)
{
    while (UART_IS_RX_READY(UART0))
    {
        uint8_t receivedData;
        uint16_t nextHead;

        receivedData = UART_READ(UART0);

        nextHead = (rxHead + 1) % RX_BUFFER_SIZE;

        /* Buffer dolu degilse veriyi kaydet */
        if (nextHead != rxTail)
        {
            rxBuffer[rxHead] = receivedData;
            rxHead = nextHead;
        }
    }
}

int main(void)
{
    uint8_t receivedChar;

    /* Sistem saatlerini ayarla */
    clk_config_init();

    /* UART0 pinlerini yapilandir */
    pin_config_init();

    /* UART0'i 115200 baud hizinda baslat */
    UART_Open(UART0, 115200);

    /* UART0 veri alma kesmesini etkinlestir */
    UART_EnableInt(UART0, UART_INTEN_RDAIEN_Msk);

    /* UART0 kesmesini NVIC uzerinden etkinlestir */
    NVIC_EnableIRQ(UART02_IRQn);

    while (1)
    {
        /* Alinmis veri varsa ana programa aktar */
        if (rxTail != rxHead)
        {
            receivedChar = rxBuffer[rxTail];

            rxTail = (rxTail + 1) % RX_BUFFER_SIZE;

            /* Alinan karakteri bilgisayara geri gonder */
            UART_Write(UART0, &receivedChar, 1);
        }
    }
}