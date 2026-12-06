#include <stdio.h>
#include "NuMicro.h"
#include "clk_config.h"
#include "pin_config.h"

int main(void)
{
    uint8_t txMessage[] = "SELAM SANA IMPARATORICE \r\n";

    /* Sistem saatlerini ayarla */
    clk_config_init();

    /* UART0 pinlerini yapilandir */
    pin_config_init();

    /* UART0 haberlesmesini 115200 baud ile baslat */
    UART_Open(UART0, 115200);

    /* Bilgisayara sürekli mesaj gönder */
    while (1)
    {
        UART_Write(UART0, txMessage, sizeof(txMessage) - 1);

        /* Mesajlar arasinda 1 saniye bekle */
        CLK_SysTickDelay(1000000);
    }
}