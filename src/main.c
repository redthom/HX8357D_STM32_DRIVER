#include "gpio.h"
#include "systick.h"
#include "hx.h"
#include "colordef.h"

#define DELAY 150
#define LOW_TO_HIGH_DELAY 25

int main(void)
{
    gpio_init();

    init_display();

    /* Draw rectangle */

    set_full_screen_color(COLOR_CYAN_HI, COLOR_CYAN_LO);
    set_full_screen_color(COLOR_YELLOW_HI, COLOR_YELLOW_LO);

    while (1)
    {
	systick_msec_delay(1000);
	reset_pin('A', 5);
	systick_msec_delay(1000);
	set_pin('A', 5);
    }
}
