#include "gpio.h"
#define GPIOAEN (1U<<0)
#define GPIOCEN (1U<<2)

#define PA0_BS  (1U<<0)
#define PA1_BS	(1U<<1)
#define PA4_BS	(1U<<4)
#define PA8_BS	(1U<<8)
#define PA9_BS	(1U<<9)

#define PA0_BR  (1U<<16)
#define PA1_BR	(1U<<17)
#define PA4_BR	(1U<<20)
#define PA8_BR	(1U<<24)
#define PA9_BR	(1U<<25)

#define PC0_BS	(1U<<0)
#define PC1_BS	(1U<<1)
#define PC2_BS	(1U<<2)
#define PC3_BS	(1U<<3)
#define PC4_BS	(1U<<4)
#define PC5_BS	(1U<<5)
#define PC6_BS	(1U<<6)
#define PC7_BS	(1U<<7)

#define PC0_BR	(1U<<16)
#define PC1_BR	(1U<<17)
#define PC2_BR	(1U<<18)
#define PC3_BR	(1U<<19)
#define PC4_BR	(1U<<20)
#define PC5_BR	(1U<<21)
#define PC6_BR	(1U<<22)
#define PC7_BR	(1U<<23)


#define LED_BS5 (1U<<5)
#define LED_BR5 (1U<<21)


void gpio_init(void)
{
    RCC->AHB1ENR |= GPIOAEN;
    RCC->AHB1ENR |= GPIOCEN;
    /* Set PC0 to output mode */
    GPIOC->MODER |=(1U<<0);
    GPIOC->MODER &=~(1U<<1);
    /* Set PC1 to output mode */
    GPIOC->MODER |=(1U<<2);
    GPIOC->MODER &=~(1U<<3);
    /* Set PC2 to output mode */
    GPIOC->MODER |=(1U<<4);
    GPIOC->MODER &=~(1U<<5);
    /* Set PC3 to output mode */
    GPIOC->MODER |=(1U<<6);
    GPIOC->MODER &=~(1U<<7);
    /* Set PC4 to output mode */
    GPIOC->MODER |=(1U<<8);
    GPIOC->MODER &=~(1U<<9);
    /* Set PC5 to output mode */
    GPIOC->MODER |=(1U<<10);
    GPIOC->MODER &=~(1U<<11);
    /* Set PC6 to output mode */
    GPIOC->MODER |=(1U<<12);
    GPIOC->MODER &=~(1U<<13);
    /* Set PC7 to output mode */
    GPIOC->MODER |=(1U<<14);
    GPIOC->MODER &=~(1U<<15);
    /* Set PA0 to output mode */
    GPIOA->MODER |=(1U<<0);
    GPIOA->MODER &=~(1U<<1);
    /* Set PA1 to output mode */
    GPIOA->MODER |=(1U<<2);
    GPIOA->MODER &=~(1U<<3);
    /* Set PA4 to output mode */
    GPIOA->MODER |=(1U<<8);
    GPIOA->MODER &=~(1U<<9);
    /* Set PA5 to output mode */
    GPIOA->MODER |=(1U<<10);
    GPIOA->MODER &=~(1U<<11);
    /* Set PA8 to output mode */
    GPIOA->MODER |=(1U<<16);
    GPIOA->MODER &=~(1U<<17);
    /* Set PA9 to output mode */
    GPIOA->MODER |=(1U<<18);
    GPIOA->MODER &=~(1U<<19);
}

void bs_A(uint32_t pin)
{
    switch (pin) {
	case 0:
	    GPIOA->BSRR |= PA0_BS;
	    break;
	case 1:
	    GPIOA->BSRR |= PA1_BS;
	    break;
	case 4:
	    GPIOA->BSRR |= PA4_BS;
	    break;
	case 5:
	    GPIOA->BSRR |= LED_BS5;
	    break;
	case 8:
	    GPIOA->BSRR |= PA8_BS;
	    break;
	case 9:
	    GPIOA->BSRR |= PA9_BS;
	    break;
    }
}
void br_A(uint32_t pin)
{
    switch (pin) {
	case 0:
	    GPIOA->BSRR |= PA0_BR;
	    break;
	case 1:
	    GPIOA->BSRR |= PA1_BR;
	    break;
	case 4:
	    GPIOA->BSRR |= PA4_BR;
	    break;
	case 5:
	    GPIOA->BSRR |= LED_BR5;
	    break;
	case 8:
	    GPIOA->BSRR |= PA8_BR;
	    break;
	case 9:
	    GPIOA->BSRR |= PA9_BR;
	    break;
    }
}
void bs_C(uint32_t pin)
{
    switch (pin) {
	case 0:
	    GPIOC->BSRR |= PC0_BS;
	    break;
	case 1:
	    GPIOC->BSRR |= PC1_BS;
	    break;
	case 2:
	    GPIOC->BSRR |= PC2_BS;
	    break;
	case 3:
	    GPIOC->BSRR |= PC3_BS;
	    break;
	case 4:
	    GPIOC->BSRR |= PC4_BS;
	    break;
	case 5:
	    GPIOC->BSRR |= PC5_BS;
	    break;
	case 6:
	    GPIOC->BSRR |= PC6_BS;
	    break;
	case 7:
	    GPIOC->BSRR |= PC7_BS;
	    break;
	default:
	    break;
    }
}
void br_C(uint32_t pin)
{
    switch (pin) {
	case 0:
	    GPIOC->BSRR |= PC0_BR;
	    break;
	case 1:
	    GPIOC->BSRR |= PC1_BR;
	    break;
	case 2:
	    GPIOC->BSRR |= PC2_BR;
	    break;
	case 3:
	    GPIOC->BSRR |= PC3_BR;
	    break;
	case 4:
	    GPIOC->BSRR |= PC4_BR;
	    break;
	case 5:
	    GPIOC->BSRR |= PC5_BR;
	    break;
	case 6:
	    GPIOC->BSRR |= PC6_BR;
	    break;
	case 7:
	    GPIOC->BSRR |= PC7_BR;
	    break;
	default:
	    break;
    }
}

void set_pin(char port, uint32_t pin)
{
    if (port == 'A') {
	bs_A(pin);
    } else if (port == 'C') {
	bs_C(pin);
    }
}
void reset_pin(char port, uint32_t pin)
{
    if (port == 'A') {
	br_A(pin);
    } else if (port == 'C') {
	br_C(pin);
    }
}
void reset_port(char port)
{
    if (port == 'C') {
	GPIOC->BSRR = 0xFFFF0000;
    } else if (port == 'A') {
	GPIOA->BSRR = 0xFFFF0000;
    }
}
void send_8bit_port_c(uint8_t bit_map)
{
    GPIOC->BSRR = bit_map;
}
