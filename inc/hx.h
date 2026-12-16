#ifndef _HX_H
#define _HX_H
#include <stdint.h>

void init_display(void);
void send_command(uint8_t command);
void send_data(uint8_t data);

#endif
