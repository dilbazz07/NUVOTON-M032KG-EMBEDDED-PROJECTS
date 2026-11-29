#include <stdio.h>
#include "NuMicro.h"
#include "clk_config.h"
#include "pin_config.h"

void UART_Open(UART_T *uart, uint32_t u32baudrate);

#define Anim_Count 4

enum
{
    LED_5_MASK = 0x01,
    LED_6_MASK = 0x02,
    LED_7_MASK = 0x04,
    LED_8_MASK = 0x08
};

uint8_t anim_play_state = 1;
uint8_t curr_num_num = 1;
uint8_t animation_running = 1;

void led_write(uint8_t mask)
{
    LED5 = (mask & LED_5_MASK) ? 1 : 0;
    LED6 = (mask & LED_6_MASK) ? 1 : 0;
    LED7 = (mask & LED_7_MASK) ? 1 : 0;
    LED8 = (mask & LED_8_MASK) ? 1 : 0;
}

void check_buttons(void)
{
    // SW5: NEXT
    if (!BUTON_NEXT)
    {
        CLK_SysTickDelay(20000);

        if (!BUTON_NEXT)
        {
            curr_num_num++;

            if (curr_num_num > Anim_Count)
                curr_num_num = 1;

            while (!BUTON_NEXT)
                CLK_SysTickDelay(10000);
        }
    }

    // SW2: PREV
    if (!BUTON_PREV)
    {
        CLK_SysTickDelay(20000);

        if (!BUTON_PREV)
        {
            if (curr_num_num <= 1)
                curr_num_num = Anim_Count;
            else
                curr_num_num--;

            while (!BUTON_PREV)
                CLK_SysTickDelay(10000);
        }
    }

    // SW4: STOP
    if (!BUTON_STOP)
    {
        CLK_SysTickDelay(20000);

        if (!BUTON_STOP)
        {
            anim_play_state = 0;
            led_write(0);

            while (!BUTON_STOP)
                CLK_SysTickDelay(10000);
        }
    }

    // SW3: PLAY
    if (!BUTON_PLAY)
    {
        CLK_SysTickDelay(20000);

        if (!BUTON_PLAY)
        {
            anim_play_state = 1;

            while (!BUTON_PLAY)
                CLK_SysTickDelay(10000);
        }
    }
}

uint8_t animation_continue(void)
{
    return (anim_play_state &&
            curr_num_num == animation_running);
}

void wait_with_buttons(uint32_t duration)
{
    uint32_t elapsed;

    for (elapsed = 0; elapsed < duration; elapsed += 10)
    {
        CLK_SysTickDelay(10000);
        check_buttons();

        if (!animation_continue())
            return;
    }
}

void delay(void)
{
    wait_with_buttons(100);
}

void led_animasyon1(void)
{
    for (uint8_t i = 0; i < 16; i++)
    {
        led_write(LED_5_MASK | LED_6_MASK);
        delay();

        if (!animation_continue()) return;

        led_write(LED_7_MASK | LED_8_MASK);
        delay();

        if (!animation_continue()) return;
    }
}

void led_animasyon2(void)
{
    for (uint8_t i = 0; i < 3; i++)
    {
        led_write(LED_5_MASK | LED_6_MASK);
        delay();

        if (!animation_continue()) return;

        led_write(0);
        delay();

        if (!animation_continue()) return;
    }

    for (uint8_t i = 0; i < 3; i++)
    {
        led_write(LED_7_MASK | LED_8_MASK);
        delay();

        if (!animation_continue()) return;

        led_write(0);
        delay();

        if (!animation_continue()) return;
    }
}

void led_animasyon3(void)
{
    led_write(LED_5_MASK | LED_8_MASK);
    delay();

    if (!animation_continue()) return;

    led_write(LED_5_MASK | LED_6_MASK |
              LED_7_MASK | LED_8_MASK);
    delay();

    if (!animation_continue()) return;

    led_write(LED_5_MASK | LED_8_MASK);
    delay();

    if (!animation_continue()) return;

    led_write(0);
    delay();
}

void led_animasyon4(void)
{
    for (uint8_t i = 0; i < 4; i++)
    {
        led_write(1 << i);
        delay();

        if (!animation_continue()) return;
    }

    for (int i = 2; i >= 0; i--)
    {
        led_write(1 << i);
        delay();

        if (!animation_continue()) return;
    }
}

void play_selected_animation(void)
{
    switch (animation_running)
    {
        case 1:
            led_animasyon1();
            break;

        case 2:
            led_animasyon2();
            break;

        case 3:
            led_animasyon3();
            break;

        case 4:
            led_animasyon4();
            break;
    }
}

int main(void)
{
    clk_config_init();
    pin_config_init();

    GPIO_SetMode(LED5_PORT, LED5_PIN, GPIO_MODE_OUTPUT);
    GPIO_SetMode(LED6_PORT, LED6_PIN, GPIO_MODE_OUTPUT);
    GPIO_SetMode(LED7_PORT, LED7_PIN, GPIO_MODE_OUTPUT);
    GPIO_SetMode(LED8_PORT, LED8_PIN, GPIO_MODE_OUTPUT);

    GPIO_SetMode(BUTON_NEXT_PORT, BUTON_NEXT_PIN, GPIO_MODE_INPUT);
    GPIO_SetMode(BUTON_PREV_PORT, BUTON_PREV_PIN, GPIO_MODE_INPUT);
    GPIO_SetMode(BUTON_PLAY_PORT, BUTON_PLAY_PIN, GPIO_MODE_INPUT);
    GPIO_SetMode(BUTON_STOP_PORT, BUTON_STOP_PIN, GPIO_MODE_INPUT);

    led_write(0);

    UART_Open(UART0, 115200);
    printf("LED Animation Control Started\n");

    while (1)
    {
        check_buttons();

        if (anim_play_state)
        {
            animation_running = curr_num_num;
            play_selected_animation();
        }
        else
        {
            led_write(0);
        }
    }
}