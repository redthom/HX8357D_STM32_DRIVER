#include "gpio.h"
#include "systick.h"
#include "hx.h"
#include "colordef.h"

int main(void)
{
    gpio_init();

    init_display();

    /* Draw rectangle */

    while (1)
    {
	set_full_screen_color(COLOR_CYAN_HI, COLOR_CYAN_LO);
	systick_msec_delay(100);
	set_full_screen_color(COLOR_YELLOW_HI, COLOR_YELLOW_LO);
	systick_msec_delay(100);
	set_full_screen_color(COLOR_MAGENTA_HI, COLOR_MAGENTA_LO);
	systick_msec_delay(100);
	set_full_screen_color(COLOR_GRAY_HI, COLOR_GRAY_LO);
	systick_msec_delay(100);
	set_full_screen_color(COLOR_GREEN_HI, COLOR_GREEN_LO);
	systick_msec_delay(100);
	set_full_screen_color(COLOR_BLUE_HI, COLOR_BLUE_LO);
	systick_msec_delay(100);
	set_full_screen_color(COLOR_BLACK_HI, COLOR_BLACK_LO);
	systick_msec_delay(100);
	set_full_screen_color(COLOR_WHITE_HI, COLOR_WHITE_LO);
	systick_msec_delay(100);
	set_full_screen_color(COLOR_RED_HI, COLOR_RED_LO);
	systick_msec_delay(100);
    }

    return 0;
}
