#include "gpio.h"
#include "systick.h"
#include "tim.h"

#define DELAY 150
#define LOW_TO_HIGH_DELAY 25

int main(void)
{
    gpio_init();
    full_bsrr_reset('A');
    full_bsrr_reset('C');

    systick_msec_delay(DELAY);
    set_pin_high('A', 0);
    systick_msec_delay(DELAY);

    set_pin_high('A', 8);
    systick_msec_delay(DELAY);

    reset_pin('A', 9);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 9);
    systick_msec_delay(DELAY);

    reset_pin('A', 0);
    systick_msec_delay(DELAY);

    reset_pin('A', 1);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x11);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    reset_pin('A', 1);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x3A);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    set_pin_high('A', 1);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x55);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    reset_pin('A', 1);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x29);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    set_pin_high('A', 0);
    systick_msec_delay(DELAY);


    /* Draw rectangle */

    reset_pin('A', 0);
    systick_msec_delay(DELAY);

    reset_pin('A', 1);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x2A);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    set_pin_high('A', 1);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x00);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x0A);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x00);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x6D);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    reset_pin('A', 1);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x2B);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    set_pin_high('A', 1);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x00);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x14);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x00);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x45);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    reset_pin('A', 1);
    systick_msec_delay(DELAY);

    full_bsrr_reset('C');
    systick_msec_delay(DELAY);

    bsrr_set_8bit_port_c(0x2C);
    systick_msec_delay(DELAY);

    reset_pin('A', 4);
    systick_msec_delay(LOW_TO_HIGH_DELAY);

    set_pin_high('A', 4);
    systick_msec_delay(DELAY);

    set_pin_high('A', 1);
    systick_msec_delay(DELAY);

    for (int i = 0; i < 5000; i++)
    {
	full_bsrr_reset('C');
	systick_msec_delay(DELAY);

	bsrr_set_8bit_port_c(0xF8);
	systick_msec_delay(DELAY);

	reset_pin('A', 4);
	systick_msec_delay(LOW_TO_HIGH_DELAY);

	set_pin_high('A', 4);
	systick_msec_delay(DELAY);

	full_bsrr_reset('C');
	systick_msec_delay(DELAY);

	bsrr_set_8bit_port_c(0x00);
	systick_msec_delay(DELAY);

	reset_pin('A', 4);
	systick_msec_delay(LOW_TO_HIGH_DELAY);

	set_pin_high('A', 4);
	systick_msec_delay(DELAY);
    }

    while (1) {}
}
