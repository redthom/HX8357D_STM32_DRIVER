#include "gpio.h"
#include "systick.h"
#include "hx.h"
#include "colordef.h"

int main(void)
{
    gpio_init();
    init_display();

    set_full_screen_color(COLOR_GRAY_HI, COLOR_GRAY_LO);

    while (1)
    {
	draw_rectangle(0x00, 0x50, 0xD0, 0xF0, 0x00, 0x50, 0x10, 0x50, COLOR_BLACK_HI, COLOR_BLACK_LO, (0xD0F0 - 0x0050) * (0x1050 - 0x0050));
    }
}
