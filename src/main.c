#include "gpio.h"
#include "systick.h"
#include "tim.h"

#define DELAY 100

int main(void)
{
    gpio_init();
    tim2_1hz_init();
    while(1)
    {
	set_pin_high('C', 0);
	systick_msec_delay(DELAY);
	reset_pin('C', 0);
	systick_msec_delay(DELAY);
	set_pin_high('C', 1);
	systick_msec_delay(DELAY);
	reset_pin('C', 1);
	systick_msec_delay(DELAY);
	set_pin_high('C', 2);
	systick_msec_delay(DELAY);
	reset_pin('C', 2);
	systick_msec_delay(DELAY);
	set_pin_high('C', 3);
	systick_msec_delay(DELAY);
	reset_pin('C', 3);
	systick_msec_delay(DELAY);
	set_pin_high('C', 4);
	systick_msec_delay(DELAY);
	reset_pin('C', 4);
	systick_msec_delay(DELAY);
	set_pin_high('C', 5);
	systick_msec_delay(DELAY);
	reset_pin('C', 5);
	systick_msec_delay(DELAY);
	set_pin_high('C', 6);
	systick_msec_delay(DELAY);
	reset_pin('C', 6);
	systick_msec_delay(DELAY);
	set_pin_high('C', 7);
	systick_msec_delay(DELAY);
	reset_pin('C', 7);
	systick_msec_delay(DELAY);
	set_pin_high('A', 0);
	systick_msec_delay(DELAY);
	reset_pin('A', 0);
	systick_msec_delay(DELAY);
	set_pin_high('A', 1);
	systick_msec_delay(DELAY);
	reset_pin('A', 1);
	systick_msec_delay(DELAY);
	set_pin_high('A', 4);
	systick_msec_delay(DELAY);
	reset_pin('A', 4);
	systick_msec_delay(DELAY);
	set_pin_high('A', 8);
	systick_msec_delay(DELAY);
	reset_pin('A', 8);
	systick_msec_delay(DELAY);
	set_pin_high('A', 9);
	systick_msec_delay(DELAY);
	reset_pin('A', 9);
	systick_msec_delay(DELAY);
	systick_msec_delay(DELAY);
	systick_msec_delay(DELAY);
	systick_msec_delay(DELAY);

	full_bsrr_reset('C');
	bsrr_set_8bit_port_c(0b01100110);

	systick_msec_delay(DELAY);
	systick_msec_delay(DELAY);
	systick_msec_delay(DELAY);
	systick_msec_delay(DELAY);

	full_bsrr_reset('C');

	
	systick_msec_delay(DELAY);
	systick_msec_delay(DELAY);
    }
}
