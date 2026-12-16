#include "gpio.h"
#include "systick.h"
#include "hx.h"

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
    send_data(0x0A);
    send_data(0x00);
    send_data(0x6D);

    send_command(0x2B); /* set rows */
    send_data(0x00);
    send_data(0x14);
    send_data(0x00);
    send_data(0x45);

    send_command(0x2C); /* memory write */

    for (int i = 0; i < 5000; i++)
    {
	send_data(0xF8);
	send_data(0x00);
    }

    while (1)
    {
	systick_msec_delay(1000);
	reset_pin('A', 5);
	systick_msec_delay(1000);
	set_pin('A', 5);
    }
}
