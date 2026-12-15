#ifndef GPIO_H_
#define GPIO_H_
#include "stm32f4xx.h"
#include <stdint.h>
void gpio_init(void);
void set_pin_high(char port, uint32_t pin);
void reset_pin(char port, uint32_t pin);
void bs_A(uint32_t pin);
void br_A(uint32_t pin);
void bs_C(uint32_t pin);
void br_C(uint32_t pin);
void full_bsrr_reset(char port);
void bsrr_set_8bit_port_c(uint8_t bit_map);
#endif /* GPIO_H_ */
