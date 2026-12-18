#ifndef _HX_H
#define _HX_H
#include <stdint.h>

void hx_fill(uint8_t hi, uint8_t lo, uint32_t count);
void init_display(void);
void send_command(uint8_t command);
void send_data(uint8_t data);
void set_full_screen_color(uint8_t color_high, uint8_t color_low);
void draw_rectangle(uint8_t column_left_high, uint8_t column_left_low,
		    uint8_t column_right_high, uint8_t column_right_low,
		    uint8_t row_top_high, uint8_t row_top_low, uint8_t row_bottom_high,
		    uint8_t row_bottom_low, uint8_t color_high, uint8_t color_low,
		    uint32_t area);

#endif
