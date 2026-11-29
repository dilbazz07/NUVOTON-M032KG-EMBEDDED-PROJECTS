/******************************************************************************
 * @file     main.c
 * @version  V1.00
 * @brief    GPIO LED Animation with Button Interrupt
 *
 * SPDX-License-Identifier: Apache-2.0
 * Copyright (C) 2017 Nuvoton Technology Corp. All rights reserved.
******************************************************************************/

#include <stdio.h>
#include "NuMicro.h"
#include "clk_config.h"
#include "pin_config.h"

void UART_Open(UART_T *uart, uint32_t u32baudrate);

void led_animasyon1(void);
void led_animasyon2(void);
void led_animasyon3(void);
void led_animasyon4(void);
void play_selected_animation(void);
void GPCDEF_IRQHandler(void);

#define Anim_Count 4

enum
{
    LED_5_MASK = 0x01,
    LED_6_MASK = 0x02,
    LED_7_MASK = 0x04,
    LED_8_MASK = 0x08
};

/* Shared variables */
volatile uint8_t anim_play_state = 1;
volatile uint8_t curr_num_num = 1;

/* Currently running animation */
uint8_t animation_running_id = 1;

/* Button press tracking */
uint8_t next_was_pressed = 0;
uint8_t prev_was_pressed = 0;
uint8_t play_was_pressed = 0;


/* LED control function */
void led_write(uint8_t mask)
{
    LED5 = (mask & LED_5_MASK) ? 1 : 0;
    LED6 = (mask & LED_6_MASK) ? 1 : 0;
    LED7 = (mask & LED_7_MASK) ? 1 : 0;
    LED8 = (mask & LED_8_MASK) ? 1 : 0;
}


/* Check buttons */
void check_buttons(void)
{
    /* NEXT button - SW5 */
    if (!BUTON_NEXT && !next_was_pressed)
    {
        next_was_pressed = 1;

        curr_num_num++;

        if (curr_num_num > Anim_Count)
        {
            curr_num_num = 1;
        }
    }

    if (BUTON_NEXT)
    {
        next_was_pressed = 0;
    }


    /* PREV button - SW2 */
    if (!BUTON_PREV && !prev_was_pressed)
    {
        prev_was_pressed = 1;

        if (curr_num_num <= 1)
        {
            curr_num_num = Anim_Count;
        }
        else
        {
            curr_num_num--;
        }
    }

    if (BUTON_PREV)
    {
        prev_was_pressed = 0;
    }


    /* PLAY button - SW3 */
    if (!BUTON_PLAY && !play_was_pressed)
    {
        play_was_pressed = 1;
        anim_play_state = 1;
    }

    if (BUTON_PLAY)
    {
        play_was_pressed = 0;
    }
}


/*
 * Wait while checking buttons.
 * Returns 0 if animation must stop or change.
 */
uint8_t delay_with_buttons(uint32_t duration)
{
    uint32_t elapsed;

    for (elapsed = 0; elapsed < duration; elapsed += 10)
    {
        CLK_SysTickDelay(10000);

        check_buttons();

        if (!anim_play_state ||
            curr_num_num != animation_running_id)
        {
            led_write(0);
            return 0;
        }
    }

    return 1;
}


/* Animation 1 */
void led_animasyon1(void)
{
    int position = 1;

    for (uint8_t i = 0; i < 16; i++)
    {
        led_write(position | (position << 1));

        if (!delay_with_buttons(100))
            return;

        led_write((position << 2) | (position << 3));

        if (!delay_with_buttons(100))
            return;
    }
}


/* Animation 2 */
void led_animasyon2(void)
{
    int position = 1;

    led_write(position | (position << 1));
    if (!delay_with_buttons(100)) return;

    led_write(0);
    if (!delay_with_buttons(100)) return;

    led_write(position | (position << 1));
    if (!delay_with_buttons(100)) return;

    led_write(position | (position << 1));
    if (!delay_with_buttons(100)) return;

    led_write(0);
    if (!delay_with_buttons(100)) return;

    led_write(position | (position << 1));
    if (!delay_with_buttons(100)) return;

    led_write((position << 3) | (position << 2));
    if (!delay_with_buttons(100)) return;

    led_write(0);
    if (!delay_with_buttons(100)) return;

    led_write((position << 3) | (position << 2));
    if (!delay_with_buttons(100)) return;

    led_write((position << 3) | (position << 2));
    if (!delay_with_buttons(100)) return;

    led_write(0);
    if (!delay_with_buttons(100)) return;

    led_write((position << 3) | (position << 2));
    if (!delay_with_buttons(100)) return;
}


/* Animation 3 */
void led_animasyon3(void)
{
    led_write(LED_5_MASK | LED_8_MASK);
    if (!delay_with_buttons(100)) return;

    led_write(LED_5_MASK | LED_6_MASK |
              LED_7_MASK | LED_8_MASK);
    if (!delay_with_buttons(100)) return;

    led_write(LED_5_MASK | LED_8_MASK);
    if (!delay_with_buttons(100)) return;

    led_write(0);
    if (!delay_with_buttons(100)) return;
}


/* Animation 4 */
void led_animasyon4(void)
{
    int position = 1;

    /* Forward direction */
    for (uint8_t i = 0; i < 4; i++)
    {
        led_write(position << i);

        if (!delay_with_buttons(100))
            return;
    }

    /* Backward direction */
    for (int i = 2; i >= 0; i--)
    {
        led_write(position << i);

        if (!delay_with_buttons(100))
            return;
    }
}


/* Run selected animation */
void play_selected_animation(void)
{
    animation_running_id = curr_num_num;

    switch (animation_running_id)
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

        default:
            break;
    }
}


/* Main function */
int main(void)
{
    clk_config_init();
    pin_config_init();

    /* Configure LEDs as outputs */
    GPIO_SetMode(LED5_PORT, LED5_PIN, GPIO_MODE_OUTPUT);
    GPIO_SetMode(LED6_PORT, LED6_PIN, GPIO_MODE_OUTPUT);
    GPIO_SetMode(LED7_PORT, LED7_PIN, GPIO_MODE_OUTPUT);
    GPIO_SetMode(LED8_PORT, LED8_PIN, GPIO_MODE_OUTPUT);

    /* Configure buttons as inputs */
    GPIO_SetMode(BUTON_NEXT_PORT, BUTON_NEXT_PIN, GPIO_MODE_INPUT);
    GPIO_SetMode(BUTON_PREV_PORT, BUTON_PREV_PIN, GPIO_MODE_INPUT);
    GPIO_SetMode(BUTON_PLAY_PORT, BUTON_PLAY_PIN, GPIO_MODE_INPUT);
    GPIO_SetMode(BUTON_STOP_PORT, BUTON_STOP_PIN, GPIO_MODE_INPUT);

    /* Configure STOP button interrupt on PC10 */
    GPIO_EnableInt(BUTON_STOP_PORT,
                   BUTON_STOP_PIN_NUM,
                   GPIO_INT_RISING);

    NVIC_EnableIRQ(GPIO_PCPDPEPF_IRQn);

    /* Enable STOP button debounce */
    GPIO_SET_DEBOUNCE_TIME(GPIO_DBCTL_DBCLKSRC_LIRC,
                           GPIO_DBCTL_DBCLKSEL_1024);

    GPIO_ENABLE_DEBOUNCE(BUTON_STOP_PORT,
                         BUTON_STOP_PIN_NUM);

    /* Turn off all LEDs */
    led_write(0);

    /* Initialize UART */
    UART_Open(UART0, 115200);

    printf("Hello World\n");

    while (1)
    {
        /* Check buttons continuously */
        check_buttons();

        /* Run selected animation if PLAY is active */
        if (anim_play_state)
        {
            play_selected_animation();
        }
        else
        {
            led_write(0);
        }
    }
}


/* STOP button interrupt handler */
void GPCDEF_IRQHandler(void)
{
    volatile uint32_t temp;

    if (GPIO_GET_INT_FLAG(BUTON_STOP_PORT, BUTON_STOP_PIN))
    {
        /* Stop animation */
        anim_play_state = 0;

        /* Turn off all LEDs */
        led_write(0);

        /* Clear interrupt flag */
        GPIO_CLR_INT_FLAG(BUTON_STOP_PORT,
                          BUTON_STOP_PIN);
    }
    else
    {
        /* Clear unexpected GPIO interrupt flags */
        temp = PC->INTSRC;
        PC->INTSRC = temp;
    }
}

/*** (C) COPYRIGHT 2017 Nuvoton Technology Corp. ***/