#include <stdint.h>



/**Build:
main.o :  arm-none-eabi-gcc -c -mcpu=cortex-m4 -mthumb -std=gnu11 main.c -o main.o
stm32f446_startup.o : arm-none-eabi-gcc -c -mcpu=cortex-m4 -mthumb -std=gnu11 stm32f446_startup.c -o stm32f446_startup.o
stm32_blink.elf : arm-none-eabi-gcc -nostdlib -T stm32_ls.ld *.o -o stm32_blink.elf -Wl,-Map=stm32_blink.map

Load:

openocd -f board/st_nucleo_f4.cfg
**/

/* Vector table follows RM0390 (STM32F446xx reference manual),
 * Section 10.1.3, Table 38 "Vector table for STM32F446xx". */

/*Symbols defined in the linker script */

extern uint32_t _estack;
extern uint32_t _etext;
extern uint32_t _sdata;
extern uint32_t _edata;
extern uint32_t _sbss;
extern uint32_t _ebss;

/* Function prototypes */

void Reset_Handler(void);
int main(void);

/* Exception and Interrupt Handlers */
void NMI_Handler                    (void) __attribute__ ((weak, alias("Default_Handler")));
void HardFault_Handler              (void) __attribute__ ((weak, alias("Default_Handler")));
void MemManage_Handler              (void) __attribute__ ((weak, alias("Default_Handler")));
void BusFault_Handler               (void) __attribute__ ((weak, alias("Default_Handler")));
void UsageFault_Handler             (void) __attribute__ ((weak, alias("Default_Handler")));
void SVC_Handler                    (void) __attribute__ ((weak, alias("Default_Handler")));
void DebugMon_Handler               (void) __attribute__ ((weak, alias("Default_Handler")));
void PendSV_Handler                 (void) __attribute__ ((weak, alias("Default_Handler")));
void SysTick_Handler                (void) __attribute__ ((weak, alias("Default_Handler")));
void WWDG_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void PVD_IRQHandler                 (void) __attribute__ ((weak, alias("Default_Handler")));
void TAMP_STAMP_IRQHandler          (void) __attribute__ ((weak, alias("Default_Handler")));
void RTC_WKUP_IRQHandler            (void) __attribute__ ((weak, alias("Default_Handler")));
void FLASH_IRQHandler               (void) __attribute__ ((weak, alias("Default_Handler")));
void RCC_IRQHandler                 (void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI0_IRQHandler               (void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI1_IRQHandler               (void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI2_IRQHandler               (void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI3_IRQHandler               (void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI4_IRQHandler               (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream0_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream1_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream2_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream3_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream4_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream5_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream6_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void ADC_IRQHandler                 (void) __attribute__ ((weak, alias("Default_Handler")));
void CAN1_TX_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void CAN1_RX0_IRQHandler            (void) __attribute__ ((weak, alias("Default_Handler")));
void CAN1_RX1_IRQHandler            (void) __attribute__ ((weak, alias("Default_Handler")));
void CAN1_SCE_IRQHandler            (void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI9_5_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM1_BRK_TIM9_IRQHandler       (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM1_UP_TIM10_IRQHandler       (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM1_TRG_COM_TIM11_IRQHandler  (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM1_CC_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM2_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM3_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM4_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void I2C1_EV_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void I2C1_ER_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void I2C2_EV_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void I2C2_ER_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void SPI1_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void SPI2_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void USART1_IRQHandler              (void) __attribute__ ((weak, alias("Default_Handler")));
void USART2_IRQHandler              (void) __attribute__ ((weak, alias("Default_Handler")));
void USART3_IRQHandler              (void) __attribute__ ((weak, alias("Default_Handler")));
void EXTI15_10_IRQHandler           (void) __attribute__ ((weak, alias("Default_Handler")));
void RTC_Alarm_IRQHandler           (void) __attribute__ ((weak, alias("Default_Handler")));
void OTG_FS_WKUP_IRQHandler         (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM8_BRK_TIM12_IRQHandler      (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM8_UP_TIM13_IRQHandler       (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM8_TRG_COM_TIM14_IRQHandler  (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM8_CC_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA1_Stream7_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void FMC_IRQHandler                 (void) __attribute__ ((weak, alias("Default_Handler")));
void SDIO_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM5_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void SPI3_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void UART4_IRQHandler               (void) __attribute__ ((weak, alias("Default_Handler")));
void UART5_IRQHandler               (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM6_DAC_IRQHandler            (void) __attribute__ ((weak, alias("Default_Handler")));
void TIM7_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream0_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream1_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream2_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream3_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream4_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void CAN2_TX_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void CAN2_RX0_IRQHandler            (void) __attribute__ ((weak, alias("Default_Handler")));
void CAN2_RX1_IRQHandler            (void) __attribute__ ((weak, alias("Default_Handler")));
void CAN2_SCE_IRQHandler            (void) __attribute__ ((weak, alias("Default_Handler")));
void OTG_FS_IRQHandler              (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream5_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream6_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void DMA2_Stream7_IRQHandler        (void) __attribute__ ((weak, alias("Default_Handler")));
void USART6_IRQHandler              (void) __attribute__ ((weak, alias("Default_Handler")));
void I2C3_EV_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void I2C3_ER_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void OTG_HS_EP1_OUT_IRQHandler      (void) __attribute__ ((weak, alias("Default_Handler")));
void OTG_HS_EP1_IN_IRQHandler       (void) __attribute__ ((weak, alias("Default_Handler")));
void OTG_HS_WKUP_IRQHandler         (void) __attribute__ ((weak, alias("Default_Handler")));
void OTG_HS_IRQHandler              (void) __attribute__ ((weak, alias("Default_Handler")));
void DCMI_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void FPU_IRQHandler                 (void) __attribute__ ((weak, alias("Default_Handler")));
void SPI4_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void SAI1_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void SAI2_IRQHandler                (void) __attribute__ ((weak, alias("Default_Handler")));
void QUADSPI_IRQHandler             (void) __attribute__ ((weak, alias("Default_Handler")));
void CEC_IRQHandler                 (void) __attribute__ ((weak, alias("Default_Handler")));
void SPDIF_RX_IRQHandler            (void) __attribute__ ((weak, alias("Default_Handler")));
void FMPI2C1_EV_IRQHandler          (void) __attribute__ ((weak, alias("Default_Handler")));
void FMPI2C1_ER_IRQHandler          (void) __attribute__ ((weak, alias("Default_Handler")));

/* Vector Table */

uint32_t vector_tbl[] __attribute__((section(".isr_vector_tbl")))={

  (uint32_t)&_estack,                           /* Initial stack pointer                                              */
  (uint32_t)&Reset_Handler,                     /* Reset                                                              */
  (uint32_t)&NMI_Handler,                       /* NMI                                                                */
  (uint32_t)&HardFault_Handler,                 /* HardFault                                                          */
  (uint32_t)&MemManage_Handler,                 /* MemManage                                                          */
  (uint32_t)&BusFault_Handler,                  /* BusFault                                                           */
  (uint32_t)&UsageFault_Handler,                /* UsageFault                                                         */
  0,                                            /* Reserved                                                           */
  0,                                            /* Reserved                                                           */
  0,                                            /* Reserved                                                           */
  0,                                            /* Reserved                                                           */
  (uint32_t)&SVC_Handler,                       /* SVCall                                                             */
  (uint32_t)&DebugMon_Handler,                  /* Debug Monitor                                                      */
  0,                                            /* Reserved                                                           */
  (uint32_t)&PendSV_Handler,                    /* PendSV                                                             */
  (uint32_t)&SysTick_Handler,                   /* SysTick                                                            */
  (uint32_t)&WWDG_IRQHandler,                   /* IRQ 0  Window Watchdog                                             */
  (uint32_t)&PVD_IRQHandler,                    /* IRQ 1  PVD through EXTI line                                       */
  (uint32_t)&TAMP_STAMP_IRQHandler,             /* IRQ 2  Tamper and TimeStamp through EXTI line                      */
  (uint32_t)&RTC_WKUP_IRQHandler,               /* IRQ 3  RTC Wakeup through EXTI line                                */
  (uint32_t)&FLASH_IRQHandler,                  /* IRQ 4  FLASH global                                                */
  (uint32_t)&RCC_IRQHandler,                    /* IRQ 5  RCC global                                                  */
  (uint32_t)&EXTI0_IRQHandler,                  /* IRQ 6  EXTI Line0                                                  */
  (uint32_t)&EXTI1_IRQHandler,                  /* IRQ 7  EXTI Line1                                                  */
  (uint32_t)&EXTI2_IRQHandler,                  /* IRQ 8  EXTI Line2                                                  */
  (uint32_t)&EXTI3_IRQHandler,                  /* IRQ 9  EXTI Line3                                                  */
  (uint32_t)&EXTI4_IRQHandler,                  /* IRQ 10 EXTI Line4                                                  */
  (uint32_t)&DMA1_Stream0_IRQHandler,           /* IRQ 11 DMA1 Stream0                                                */
  (uint32_t)&DMA1_Stream1_IRQHandler,           /* IRQ 12 DMA1 Stream1                                                */
  (uint32_t)&DMA1_Stream2_IRQHandler,           /* IRQ 13 DMA1 Stream2                                                */
  (uint32_t)&DMA1_Stream3_IRQHandler,           /* IRQ 14 DMA1 Stream3                                                */
  (uint32_t)&DMA1_Stream4_IRQHandler,           /* IRQ 15 DMA1 Stream4                                                */
  (uint32_t)&DMA1_Stream5_IRQHandler,           /* IRQ 16 DMA1 Stream5                                                */
  (uint32_t)&DMA1_Stream6_IRQHandler,           /* IRQ 17 DMA1 Stream6                                                */
  (uint32_t)&ADC_IRQHandler,                    /* IRQ 18 ADC1, ADC2 and ADC3                                         */
  (uint32_t)&CAN1_TX_IRQHandler,                /* IRQ 19 CAN1 TX                                                     */
  (uint32_t)&CAN1_RX0_IRQHandler,               /* IRQ 20 CAN1 RX0                                                    */
  (uint32_t)&CAN1_RX1_IRQHandler,               /* IRQ 21 CAN1 RX1                                                    */
  (uint32_t)&CAN1_SCE_IRQHandler,               /* IRQ 22 CAN1 SCE                                                    */
  (uint32_t)&EXTI9_5_IRQHandler,                /* IRQ 23 EXTI Line[9:5]                                              */
  (uint32_t)&TIM1_BRK_TIM9_IRQHandler,          /* IRQ 24 TIM1 Break and TIM9                                         */
  (uint32_t)&TIM1_UP_TIM10_IRQHandler,          /* IRQ 25 TIM1 Update and TIM10                                       */
  (uint32_t)&TIM1_TRG_COM_TIM11_IRQHandler,     /* IRQ 26 TIM1 Trigger/Commutation and TIM11                          */
  (uint32_t)&TIM1_CC_IRQHandler,                /* IRQ 27 TIM1 Capture Compare                                        */
  (uint32_t)&TIM2_IRQHandler,                   /* IRQ 28 TIM2                                                        */
  (uint32_t)&TIM3_IRQHandler,                   /* IRQ 29 TIM3                                                        */
  (uint32_t)&TIM4_IRQHandler,                   /* IRQ 30 TIM4                                                        */
  (uint32_t)&I2C1_EV_IRQHandler,                /* IRQ 31 I2C1 event                                                  */
  (uint32_t)&I2C1_ER_IRQHandler,                /* IRQ 32 I2C1 error                                                  */
  (uint32_t)&I2C2_EV_IRQHandler,                /* IRQ 33 I2C2 event                                                  */
  (uint32_t)&I2C2_ER_IRQHandler,                /* IRQ 34 I2C2 error                                                  */
  (uint32_t)&SPI1_IRQHandler,                   /* IRQ 35 SPI1                                                        */
  (uint32_t)&SPI2_IRQHandler,                   /* IRQ 36 SPI2                                                        */
  (uint32_t)&USART1_IRQHandler,                 /* IRQ 37 USART1                                                      */
  (uint32_t)&USART2_IRQHandler,                 /* IRQ 38 USART2                                                      */
  (uint32_t)&USART3_IRQHandler,                 /* IRQ 39 USART3                                                      */
  (uint32_t)&EXTI15_10_IRQHandler,              /* IRQ 40 EXTI Line[15:10]                                            */
  (uint32_t)&RTC_Alarm_IRQHandler,              /* IRQ 41 RTC Alarms (A and B) through EXTI line                      */
  (uint32_t)&OTG_FS_WKUP_IRQHandler,            /* IRQ 42 USB OTG FS Wakeup through EXTI line                         */
  (uint32_t)&TIM8_BRK_TIM12_IRQHandler,         /* IRQ 43 TIM8 Break and TIM12                                        */
  (uint32_t)&TIM8_UP_TIM13_IRQHandler,          /* IRQ 44 TIM8 Update and TIM13                                       */
  (uint32_t)&TIM8_TRG_COM_TIM14_IRQHandler,     /* IRQ 45 TIM8 Trigger/Commutation and TIM14                          */
  (uint32_t)&TIM8_CC_IRQHandler,                /* IRQ 46 TIM8 Capture Compare                                        */
  (uint32_t)&DMA1_Stream7_IRQHandler,           /* IRQ 47 DMA1 Stream7                                                */
  (uint32_t)&FMC_IRQHandler,                    /* IRQ 48 FMC                                                         */
  (uint32_t)&SDIO_IRQHandler,                   /* IRQ 49 SDIO                                                        */
  (uint32_t)&TIM5_IRQHandler,                   /* IRQ 50 TIM5                                                        */
  (uint32_t)&SPI3_IRQHandler,                   /* IRQ 51 SPI3                                                        */
  (uint32_t)&UART4_IRQHandler,                  /* IRQ 52 UART4                                                       */
  (uint32_t)&UART5_IRQHandler,                  /* IRQ 53 UART5                                                       */
  (uint32_t)&TIM6_DAC_IRQHandler,               /* IRQ 54 TIM6 and DAC underrun                                       */
  (uint32_t)&TIM7_IRQHandler,                   /* IRQ 55 TIM7                                                        */
  (uint32_t)&DMA2_Stream0_IRQHandler,           /* IRQ 56 DMA2 Stream0                                                */
  (uint32_t)&DMA2_Stream1_IRQHandler,           /* IRQ 57 DMA2 Stream1                                                */
  (uint32_t)&DMA2_Stream2_IRQHandler,           /* IRQ 58 DMA2 Stream2                                                */
  (uint32_t)&DMA2_Stream3_IRQHandler,           /* IRQ 59 DMA2 Stream3                                                */
  (uint32_t)&DMA2_Stream4_IRQHandler,           /* IRQ 60 DMA2 Stream4                                                */
  0,                                            /* IRQ 61 Reserved                                                    */
  0,                                            /* IRQ 62 Reserved                                                    */
  (uint32_t)&CAN2_TX_IRQHandler,                /* IRQ 63 CAN2 TX                                                     */
  (uint32_t)&CAN2_RX0_IRQHandler,               /* IRQ 64 CAN2 RX0                                                    */
  (uint32_t)&CAN2_RX1_IRQHandler,               /* IRQ 65 CAN2 RX1                                                    */
  (uint32_t)&CAN2_SCE_IRQHandler,               /* IRQ 66 CAN2 SCE                                                    */
  (uint32_t)&OTG_FS_IRQHandler,                 /* IRQ 67 USB OTG FS                                                  */
  (uint32_t)&DMA2_Stream5_IRQHandler,           /* IRQ 68 DMA2 Stream5                                                */
  (uint32_t)&DMA2_Stream6_IRQHandler,           /* IRQ 69 DMA2 Stream6                                                */
  (uint32_t)&DMA2_Stream7_IRQHandler,           /* IRQ 70 DMA2 Stream7                                                */
  (uint32_t)&USART6_IRQHandler,                 /* IRQ 71 USART6                                                      */
  (uint32_t)&I2C3_EV_IRQHandler,                /* IRQ 72 I2C3 event                                                  */
  (uint32_t)&I2C3_ER_IRQHandler,                /* IRQ 73 I2C3 error                                                  */
  (uint32_t)&OTG_HS_EP1_OUT_IRQHandler,         /* IRQ 74 USB OTG HS End Point 1 Out                                  */
  (uint32_t)&OTG_HS_EP1_IN_IRQHandler,          /* IRQ 75 USB OTG HS End Point 1 In                                   */
  (uint32_t)&OTG_HS_WKUP_IRQHandler,            /* IRQ 76 USB OTG HS Wakeup through EXTI                              */
  (uint32_t)&OTG_HS_IRQHandler,                 /* IRQ 77 USB OTG HS                                                  */
  (uint32_t)&DCMI_IRQHandler,                   /* IRQ 78 DCMI                                                        */
  0,                                            /* IRQ 79 Reserved                                                    */
  0,                                            /* IRQ 80 Reserved                                                    */
  (uint32_t)&FPU_IRQHandler,                    /* IRQ 81 FPU                                                         */
  0,                                            /* IRQ 82 Reserved                                                    */
  0,                                            /* IRQ 83 Reserved                                                    */
  (uint32_t)&SPI4_IRQHandler,                   /* IRQ 84 SPI4                                                        */
  0,                                            /* IRQ 85 Reserved                                                    */
  0,                                            /* IRQ 86 Reserved                                                    */
  (uint32_t)&SAI1_IRQHandler,                   /* IRQ 87 SAI1                                                        */
  0,                                            /* IRQ 88 Reserved                                                    */
  0,                                            /* IRQ 89 Reserved                                                    */
  0,                                            /* IRQ 90 Reserved                                                    */
  (uint32_t)&SAI2_IRQHandler,                   /* IRQ 91 SAI2                                                        */
  (uint32_t)&QUADSPI_IRQHandler,                /* IRQ 92 QuadSPI                                                     */
  (uint32_t)&CEC_IRQHandler,                    /* IRQ 93 HDMI-CEC                                                    */
  (uint32_t)&SPDIF_RX_IRQHandler,               /* IRQ 94 SPDIF-Rx                                                    */
  (uint32_t)&FMPI2C1_EV_IRQHandler,             /* IRQ 95 FMPI2C1 event                                               */
  (uint32_t)&FMPI2C1_ER_IRQHandler              /* IRQ 96 FMPI2C1 error                                               */

};

/* 16 Cortex-M4 system entries + 97 STM32F446 IRQs (0..96) */
_Static_assert(sizeof(vector_tbl) / sizeof(vector_tbl[0]) == 16 + 97, "vector table size does not match RM0390 Table 38");

/* Default handler that enters an infinite loop */

void Default_Handler(void)
{
	while(1)
	{

	}
}




/* Reset Handler */
void Reset_Handler(void)
{
	// Calculate the sizes of the .data and .bss sections
	uint32_t data_mem_size =  (uint32_t)&_edata - (uint32_t)&_sdata;
	uint32_t bss_mem_size  =   (uint32_t)&_ebss - (uint32_t)&_sbss;

	/* Convert byte sizes to 32-bit word counts to match uint32_t* copies (4 == sizeof(uint32_t)) */
    data_mem_size /= 4;
    bss_mem_size  /= 4;

	// Initialize pointers to the source and destination of the .data section
	uint32_t *p_src_mem =  (uint32_t *)&_etext;
	uint32_t *p_dest_mem = (uint32_t *)&_sdata;

	/*Copy .data section from FLASH to SRAM*/
	for(uint32_t i = 0; i < data_mem_size; i++  )
	{

		 *p_dest_mem++ = *p_src_mem++;
	}

	// Initialize the .bss section to zero in SRAM
	p_dest_mem =  (uint32_t *)&_sbss;

	for(uint32_t i = 0; i < bss_mem_size; i++)
	{
		 /*Set bss section to zero*/
		*p_dest_mem++ = 0;
	}

	    // Call the application's main function.

	main();
}
