#include "gpio.h"
#include "systick.h"
#include "tim.h"

#define DELAY 150
#define LOW_TO_HIGH_DELAY 25

int main(void)
{
    gpio_init();
    tim2_1hz_init();
	/* Set RD high */
	set_pin_high('A', 8);
	/* Set RST low wait > 120ms. Set RST high */
	reset_pin('A', 9);
	systick_msec_delay(DELAY);
	set_pin_high('A', 9);
	/* Set CS low */
	reset_pin('A', 0);
	/* Set C/D low */
	reset_pin('A', 1);
	/* Set D0-D7 to 0x11 (wake-up command) */
	bsrr_set_8bit_port_c(0x11);
	/* Set WR low then high. Wait > 120ms */
	reset_pin('A', 4);
	systick_msec_delay(LOW_TO_HIGH_DELAY);
	set_pin_high('A', 4);
	systick_msec_delay(DELAY);
	/* Set D0-D7 to 0x3A (pixel format command) */
	bsrr_set_8bit_port_c(0x3A);
	/* Set WR low then high. Wait > 120ms */
	reset_pin('A', 4);
	systick_msec_delay(LOW_TO_HIGH_DELAY);
	set_pin_high('A', 4);
	systick_msec_delay(DELAY);
	/* Set C/D high*/
	set_pin_high('A', 1);
	/* Set D0-D7 to 0x55 (16-bit color) */
	bsrr_set_8bit_port_c(0x55);
	/* Set WR low then high. Wait > 120ms */
	reset_pin('A', 4);
	systick_msec_delay(LOW_TO_HIGH_DELAY);
	set_pin_high('A', 4);
	systick_msec_delay(DELAY);
	/* Set C/D low */
	reset_pin('A', 1);
	/* Set D0-D7 to 0x29 (display on command) */
	bsrr_set_8bit_port_c(0x29);
	/* Set WR low then high. Wait > 120ms */
	reset_pin('A', 4);
	systick_msec_delay(LOW_TO_HIGH_DELAY);
	set_pin_high('A', 4);
	systick_msec_delay(DELAY);
	/* Set CS high */
	set_pin_high('A', 0);
	

	systick_msec_delay(50000);


	/* Power Off Display */
	reset_pin('A', 0);
	/* Set C/D low */
	reset_pin('A', 1);
	/* Set D0-D7 to 0x28 (display off command) */
	bsrr_set_8bit_port_c(0x28);
	/* Set WR low then high. Wait > 120ms */
	reset_pin('A', 4);
	systick_msec_delay(LOW_TO_HIGH_DELAY);
	set_pin_high('A', 4);
	systick_msec_delay(DELAY);
}
