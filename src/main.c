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

    reset_pin('A', 0);
    systick_msec_delay(DELAY);

    send_command(0x2A); /* set columns */
    send_data(0x00);
    send_data(0x00);
    send_data(0x01);
    send_data(0x3F);

    send_command(0x2B); /* set rows */
    send_data(0x00);
    send_data(0x00);
    send_data(0x01);
    send_data(0xDF);

    send_command(0x2C); /* memory write */

    for (uint32_t i = 0; i < 320UL * 480UL; i++)
    {
	send_data(COLOR_CYAN_HI);
	send_data(COLOR_CYAN_LO);
    }

    while (1)
    {
	systick_msec_delay(1000);
	reset_pin('A', 5);
	systick_msec_delay(1000);
	set_pin('A', 5);
    }
}
