#ifndef _HX_H
#define _HX_H
#include <stdint.h>

void hx_fill(uint8_t hi, uint8_t lo, uint32_t count);
void init_display(void);
void send_command(uint8_t command);
void send_data(uint8_t data);
void set_full_screen_color(uint8_t color_high, uint8_t color_low);

#endif
