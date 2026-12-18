#include "hx.h"
#include "gpio.h"
#include "systick.h"

/* Commands */
#define NOP		0x00 /* No Operation */
#define SWRESET		0x01 /* Software Reset */
#define RDDIDIF		0x04 /* Read Display ID Info */
#define RDNUMPE		0x05 /* Read DSI Error Count */
#define RDRED		0x06 /* Read Red Colour */
#define RDGREEN		0x07 /* Read Green Colour */
#define RDBLUE		0x08 /* Read Blue Colour */
#define RDDPM		0x0A /* Read Display Power Mode */
#define RDDMADCTL	0x0B /* Read Display MADCTL */
#define RDDCOLMOD	0x0C /* Read Display Pixel Format */
#define RDDIM		0x0D /* Read Display Image Mode */
#define RDDSM		0x0E /* Read Display Signal Mode */
#define RDDSDR		0x0F /* Read Self-Diagnostic Result */
#define SLPIN		0x10 /* Sleep In */
#define SLPOUT		0x11 /* Sleep Out */
#define PTLON		0x12 /* Partial Mode On */
#define NORON		0x13 /* Normal Mode On */
#define INVOFF		0x20 /* Display Inversion Off */
#define INVON		0x21 /* Display Inversion On */
#define ALLPOFF		0x22 /* All Pixels Off */
#define ALLPON		0x23 /* All Pixels On */
#define GAMSET		0x26 /* Gamma Set */
#define DISPOFF		0x28 /* Display Off */
#define DISPON		0x29 /* Display On */
#define CASET		0x2A /* Column Address Set */
#define PASET		0x2B /* Page Address Set */
#define RAMWR		0x2C /* Memory Write */
#define RAMRD		0x2E /* Memory Read */
#define PLTAR		0x30 /* Partial Area */
#define VSCRDEF		0x33 /* Vertical Scrolling Definition */
#define TEOFF		0x34 /* Tearing Effect Line Off */
#define TEON		0x35 /* Tearing Effect Line On */
#define MADCTL		0x36 /* Memory Access Control */
#define VSCRSADD	0x37 /* Vertical Scrolling Start Address */
#define IDMOFF		0x38 /* Idle Mode Off */
#define IDMON		0x39 /* Idle Mode On */
#define COLMOD		0x3A /* Interface Pixel Format */
#define RAMWRCON	0x3C /* Memory Write Continue */
#define RAMRDCON	0x3E /* Memory Read Continue */
#define TESL		0x44 /* Set Tear Scan Line */
#define GETSCAN		0x45 /* Get Scan Line */
#define WRDISBV		0x51 /* Write Display Brightness */
#define RDDISBV		0x52 /* Read Display Brightness */
#define WRCTRLD		0x53 /* Write CTRL Display */
#define RDCTRLD		0x54 /* Read CTRL Display */
#define WRCABC		0x55 /* Write CABC Mode */
#define RDCABC		0x56 /* Read CABC Mode */
#define WRCABCMB	0x5E /* Write CABC Minimum Brightness */
#define RDCABCMB	0x5F /* Read CABC Minimum Brightness */
#define RDABCSDR	0x68 /* Read CABC Self-Diagnostic Result */
#define RDBWLB		0x70 /* Read Black/White Low Bits */
#define RDBKX		0x71 /* Read Black X */
#define RDBKY		0x72 /* Read Black Y */
#define RDWX		0x73 /* Read White X */
#define RDWY		0x74 /* Read White Y */
#define RDRGLB		0x75 /* Read Red/Green Low Bits */
#define RDRX		0x76 /* Read Red X */
#define RDRY		0x77 /* Read Red Y */
#define RDGX		0x78 /* Read Green X */
#define RDGY		0x79 /* Read Green Y */
#define RDBALB		0x7A /* Read Blue/A Colour Low Bits */
#define RDBX		0x7B /* Read Blue X */
#define RDBY		0x7C /* Read Blue Y */
#define RDAX		0x7D /* Read A Colour X */
#define RDAY		0x7E /* Read A Colour Y */
#define RDDDBSTART	0xA1 /* Read DDB Start */
#define RDDDBCONT	0xA8 /* Read DDB Continue */
#define RDFCS		0xAA /* Read First Checksum */
#define RDCCS		0xAF /* Read Continue Checksum */
#define RDID1		0xDA /* Read ID1 */
#define RDID2		0xDB /* Read ID2 */
#define RDID3		0xDC /* Read ID3 */

/* Extended commands (send SETEXTC FF 83 57 first) */
#define SETOSC		0xB0 /* Set Internal Oscillator */
#define SETPOWER	0xB1 /* Set Power Control */
#define SETDISPLAY	0xB2 /* Set Display Control */
#define SETRGB		0xB3 /* Set RGB Interface */
#define SETCYC		0xB4 /* Set Display Cycle */
#define SETBGP		0xB5 /* Set BGP Voltage */
#define SETCOM		0xB6 /* Set VCOM Voltage */
#define SETOTP		0xB7 /* Set OTP (burns OTP!) */
#define SETEXTC		0xB9 /* Enable Extended Commands */
#define SETSTBA		0xC0 /* Set Source Option */
#define SETDGC		0xC1 /* Set Digital Gamma Correction */
#define SETID		0xC3 /* Set ID */
#define SETDDB		0xC4 /* Set DDB */
#define SETCABC		0xC9 /* Set CABC Control */
#define SETPANEL	0xCC /* Set Panel Characteristic */
#define GETICID		0xD0 /* Get IC ID */
#define SETGAMMA	0xE0 /* Set Gamma Curve */
#define SETIMAGE	0xE9 /* Set Image Type */
#define SETMESSI	0xEA /* Set Command Type */
#define SETCOLOR	0xEB /* Set Colour Characteristic */
#define SETREADINDEX	0xFE /* Set SPI Read Index */
#define GETSPIREAD	0xFF /* Get SPI Read Data */

/* HX8357D Pin Setter Commands */
#define CS_PIN  (1U << 0)   /* PA0 */
#define CD_PIN  (1U << 1)   /* PA1 */
#define WR_PIN  (1U << 4)   /* PA4 */
#define RD_PIN  (1U << 8)   /* PA8 */
#define RST_PIN (1U << 9)   /* PA9 */

static inline uint32_t bus_value(uint8_t b)
{
    return (uint32_t)b | ((uint32_t)(uint8_t)~b << 16);
}

void hx_fill(uint8_t hi, uint8_t lo, uint32_t count)
{
    uint32_t bus_hi = bus_value(hi);
    uint32_t bus_lo = bus_value(lo);

    GPIOA->BSRR = CD_PIN;
    while (count--) {
        GPIOC->BSRR = bus_hi;
        GPIOA->BSRR = WR_PIN << 16;
    __NOP(); __NOP(); __NOP(); __NOP();
        GPIOA->BSRR = WR_PIN;
        GPIOC->BSRR = bus_lo;
        GPIOA->BSRR = WR_PIN << 16;
    __NOP(); __NOP(); __NOP(); __NOP();
        GPIOA->BSRR = WR_PIN;
    }
}


void init_display(void)
{
    /* Set CS, RD and RST high */
    GPIOA->BSRR = CS_PIN;
    GPIOA->BSRR = RD_PIN;
    GPIOA->BSRR = RST_PIN;
    /* Set RST low */
    GPIOA->BSRR = RST_PIN << 16;
    systick_msec_delay(1);
    GPIOA->BSRR = RST_PIN;
    systick_msec_delay(120);
    GPIOA->BSRR = CS_PIN << 16;
    send_command(SLPOUT);      /* exit sleep */
    systick_msec_delay(120);
    send_command(COLMOD);      /* set pixel format */
    send_data(0x55);           /* set to 16-bit color */
    send_command(DISPON);      /* display on */
    GPIOA->BSRR = CS_PIN;
}

void send_command(uint8_t command)
{
    GPIOA->BSRR = CD_PIN << 16;
    GPIOC->BSRR = bus_value(command);
    GPIOA->BSRR = WR_PIN << 16;
    __NOP(); __NOP(); __NOP(); __NOP();
    GPIOA->BSRR = WR_PIN;
}

void send_data(uint8_t data)
{
    GPIOA->BSRR = CD_PIN;
    GPIOC->BSRR = bus_value(data);
    GPIOA->BSRR = WR_PIN << 16;
    __NOP(); __NOP(); __NOP(); __NOP();
    GPIOA->BSRR = WR_PIN;
}

void draw_rectangle(uint8_t column_left_high, uint8_t column_left_low,
		    uint8_t column_right_high, uint8_t column_right_low,
		    uint8_t row_top_high, uint8_t row_top_low, uint8_t row_bottom_high,
		    uint8_t row_bottom_low, uint8_t color_high, uint8_t color_low,
		    uint32_t area)
{
    reset_pin('A', 0);

    send_command(0x2A); /* set columns */
    send_data(column_left_high);
    send_data(column_left_low);
    send_data(column_right_high);
    send_data(column_right_low);

    send_command(0x2B); /* set rows */
    send_data(row_top_high);
    send_data(row_top_low);
    send_data(row_bottom_high);
    send_data(row_bottom_low);

    send_command(0x2C); /* memory write */

    hx_fill(color_high, color_low, area);
}

void set_full_screen_color(uint8_t color_high, uint8_t color_low)
{
    reset_pin('A', 0);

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

    hx_fill(color_high, color_low, 320UL * 480UL);
}
