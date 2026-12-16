#ifndef GPIO_H_
#define GPIO_H_

#include "stm32f4xx.h"
#include <stdint.h>

void gpio_init(void);
void set_pin(char port, uint32_t pin);
void reset_pin(char port, uint32_t pin);
void bs_A(uint32_t pin);
void br_A(uint32_t pin);
void bs_C(uint32_t pin);
void br_C(uint32_t pin);
void reset_port(char port);
void send_8bit_port_c(uint8_t bit_map);

#endif
