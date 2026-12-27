#ifndef STM32_CCU6_MC_H
#define STM32_CCU6_MC_H

#include<stddef.h>
#include<stdint.h>


#define __vo volatile
#define __weak __attribute__((weak))


/*
 * base addresses of Flash and SRAM memories
 */

#define FLASH_BASEADDR						0x08000000U   		  /* FLASH MEM - 0x0800 0000 - 0x0803 FFFF +1 = 256kB (REF DS-50) */
#define SRAM1_BASEADDR						0x20000000U  		    /* SRAM - 0x2000 0000 - 0x2000 FFFF +1 = 64kB (REF DS-50) */		
#define ROM_BASEADDR					  	0x1FFF0000U         /* SYSTEM MEMORY 0x1FFF 0000 - 0x1FFF 7A0F +1 = 30.52kB (REF DS-50) */
#define SRAM 								SRAM1_BASEADDR

/*
 * AHBx and APBx Bus Peripheral base addresses
 */

#define PERIPH_BASEADDR 					   	0x40000000U          /* (REF DS-50) */
#define APB1PERIPH_BASEADDR						PERIPH_BASEADDR
#define APB2PERIPH_BASEADDR						0x40010000U          /* (REF DS-50) */
#define AHB1PERIPH_BASEADDR						0x40020000U          /* (REF DS-50) */
#define AHB2PERIPH_BASEADDR						0x50000000U			 /* (REF DS-50) */			


/*
 * Base addresses of peripherals which are hanging on AHB1 bus
 */

#define GPIOA_BASEADDR                   (AHB1PERIPH_BASEADDR + 0x0000)       /* Each GPIO has 1k space, but very few used for GPIO configuration registers (REF RM-38) */
#define GPIOB_BASEADDR                   (AHB1PERIPH_BASEADDR + 0x0400)       /* +400 means +1024 in decimal */
#define GPIOC_BASEADDR 					 (AHB1PERIPH_BASEADDR + 0x0800)
#define GPIOD_BASEADDR 					 (AHB1PERIPH_BASEADDR + 0x0C00)
#define GPIOE_BASEADDR 					 (AHB1PERIPH_BASEADDR + 0x1000)
#define GPIOF_BASEADDR 					 (AHB1PERIPH_BASEADDR + 0x1400)
#define GPIOG_BASEADDR 					 (AHB1PERIPH_BASEADDR + 0x1800)
#define GPIOH_BASEADDR 					 (AHB1PERIPH_BASEADDR + 0x1C00)

#define RCC_BASEADDR                     (AHB1PERIPH_BASEADDR + 0x3800)       /* (REF RM-38) */

/*
 * Base addresses of SPI peripherals which are hanging on APB1 bus
 */

#define SPI2_BASEADDR						(APB1PERIPH_BASEADDR + 0x3800)   /* Each SPI has 1k space, but very few used for SPI configuration registers (REF RM-38) */
#define SPI3_BASEADDR						(APB1PERIPH_BASEADDR + 0x3C00)

/*
 * Base addresses of peripherals which are hanging on APB2 bus
 */

#define EXTI_BASEADDR						(APB2PERIPH_BASEADDR + 0x3C00)
#define SPI1_BASEADDR						(APB2PERIPH_BASEADDR + 0x3000)
#define SPI4_BASEADDR						(APB2PERIPH_BASEADDR + 0x3400)
#define SYSCFG_BASEADDR                 	(APB2PERIPH_BASEADDR + 0x3800)

/*
 * ARM Cortex Mx Processor NVIC ISERx register Addresses
 */

#define NVIC_ISER0          ( (__vo uint32_t*)0xE000E100 )
#define NVIC_ISER1          ( (__vo uint32_t*)0xE000E104 )
#define NVIC_ISER2          ( (__vo uint32_t*)0xE000E108 )
#define NVIC_ISER3          ( (__vo uint32_t*)0xE000E10c )

/*
 * ARM Cortex Mx Processor NVIC ICERx register Addresses
 */

#define NVIC_ICER0 			((__vo uint32_t*)0XE000E180)
#define NVIC_ICER1			((__vo uint32_t*)0XE000E184)
#define NVIC_ICER2  		((__vo uint32_t*)0XE000E188)
#define NVIC_ICER3			((__vo uint32_t*)0XE000E18C)

/*
 * ARM Cortex Mx Processor Priority Register Address Calculation
 */

#define NVIC_PR_BASE_ADDR 	((__vo uint32_t*)0xE000E400)

/*
 * ARM Cortex Mx Processor number of priority bits implemented in Priority Register
 */

#define NO_PR_BITS_IMPLEMENTED  4


/************************************************peripheral register definition structures *****************************************/


/*
 * peripheral register definition structure for GPIO
 */

typedef struct
{
	__vo uint32_t MODER;                        /* GPIO port mode register                           Address offset: 0x00      */
	__vo uint32_t OTYPER;                       /* GPIO port output type register                    Address offset: 0x04      */
	__vo uint32_t OSPEEDR;                      /* GPIO port output speed register                   Address offset: 0x08      */
	__vo uint32_t PUPDR;                        /* GPIO port pull-up/pull-down register              Address offset: 0x0C      */
	__vo uint32_t IDR;                          /* GPIO port input data register                     Address offset: 0x10      */
	__vo uint32_t ODR;                          /* GPIO port output data register                    Address offset: 0x14      */
	__vo uint32_t BSRR;                         /* GPIO port bit set/reset register                  Address offset: 0x18      */
	__vo uint32_t LCKR;                         /* GPIO port configuration lock register             Address offset: 0x1C      */
	__vo uint32_t AFR[2];					    /*!< AFR[0] : GPIO alternate function low register ; Address offset: 0x20 , AF[1] : GPIO alternate function high register ; Address offset: 0x24 */
}GPIO_RegDef_t;

/*
 * peripheral register definition structure for SPI
 */
typedef struct
{
	__vo uint32_t CR1;        /*  SPI control register 1  									      	Address offset: 0x00 */
	__vo uint32_t CR2;        /*  SPI control register 2    								        Address offset: 0x04 */
	__vo uint32_t SR;         /*  SPI status register   									        Address offset: 0x08 */
	__vo uint32_t DR;         /*  SPI data register   										        Address offset: 0x0C */
	__vo uint32_t CRCPR;      /*  SPI CRC polynomial register  								    	Address offset: 0x10 */
	__vo uint32_t RXCRCR;     /*  SPI RX CRC register		                			  		    Address offset: 0x14 */
	__vo uint32_t TXCRCR;     /*  SPI TX CRC register  										        Address offset: 0x18 */
	__vo uint32_t I2SCFGR;    /*  SPI_I2S configuration register   						   		    Address offset: 0x1C */
	__vo uint32_t I2SPR;      /*  SPI_I2S prescaler register  								        Address offset: 0x20 */
} SPI_RegDef_t;


/*
 * peripheral register definition structure for RCC
 */
typedef struct
{
  __vo uint32_t CR;            /* RCC clock control register      			            Address offset: 0x00 */
  __vo uint32_t PLLCFGR;       /* RCC PLL configuration register     			        Address offset: 0x04 */
  __vo uint32_t CFGR;          /* RCC clock configuration register     				    Address offset: 0x08 */
  __vo uint32_t CIR;           /* RCC clock interrupt register     						Address offset: 0x0C */
  __vo uint32_t AHB1RSTR;      /* RCC AHB1 peripheral reset register     		        Address offset: 0x10 */
  __vo uint32_t AHB2RSTR;      /* RCC AHB2 peripheral reset register     			    Address offset: 0x14 */
  uint32_t      RESERVED00;    /*!< Reserved, 0x18                                                       */
  uint32_t      RESERVED0;     /*!< Reserved, 0x1C                                                       */
  __vo uint32_t APB1RSTR;      /*!< Register,     										Address offset: 0x20 */
  __vo uint32_t APB2RSTR;      /*!< Register,     										Address offset: 0x24 */
  uint32_t      RESERVED1[2];  /*!< Reserved, 0x28-0x2C                                                  */
  __vo uint32_t AHB1ENR;       /*!< Register,     										Address offset: 0x30 */
  __vo uint32_t AHB2ENR;       /*!< Register,     										Address offset: 0x34 */
  uint32_t      RESERVED02;     /*!< Reserved, 0x38                                                      */
  uint32_t      RESERVED2;     /*!< Reserved, 0x3C                                                       */
  __vo uint32_t APB1ENR;       /*!< Register,     										Address offset: 0x40 */
  __vo uint32_t APB2ENR;       /*!< Register,     										Address offset: 0x44 */
  uint32_t      RESERVED3[2];  /*!< Reserved, 0x48-0x4C                                                  */
  __vo uint32_t AHB1LPENR;     /*!< Register,     										Address offset: 0x50 */
  __vo uint32_t AHB2LPENR;     /*!< Register,     										Address offset: 0x54 */
  uint32_t      RESERVED04;    /*!< Reserved, 0x58                                                       */
  uint32_t      RESERVED4;     /*!< Reserved, 0x5C                                                       */
  __vo uint32_t APB1LPENR;     /*!< Register,     										Address offset: 0x60 */
  __vo uint32_t APB2LPENR;     /*!< RRegister,     										Address offset: 0x64 */
  uint32_t      RESERVED5[2];  /*!< Reserved, 0x68-0x6C                                                  */
  __vo uint32_t BDCR;          /*!< Register,     										Address offset: 0x70 */
  __vo uint32_t CSR;           /*!< Register,     										Address offset: 0x74 */
  uint32_t      RESERVED6[2];  /*!< Reserved, 0x78-0x7C                                                  */
  __vo uint32_t SSCGR;         /*!< Register,     										Address offset: 0x80 */
  __vo uint32_t PLLI2SCFGR;    /*!< Register,     										Address offset: 0x84 */
  uint32_t      RESERVED7;     /*!< Reserved, 0x88                                                       */
  __vo uint32_t DCKCFGR;       /*!< Register,     										Address offset: 0x8C */

} RCC_RegDef_t;

/*
 * peripheral register definition structure for EXTI
 */
typedef struct
{
	__vo uint32_t IMR;    /* Interrupt mask register          	  	                    Address offset: 0x00 */
	__vo uint32_t EMR;    /* Event mask register                 						Address offset: 0x04 */
	__vo uint32_t RTSR;   /* Rising trigger selection register  						Address offset: 0x08 */
	__vo uint32_t FTSR;   /* Falling trigger selection register 						Address offset: 0x0C */
	__vo uint32_t SWIER;  /* Software interrupt event register  						Address offset: 0x10 */
	__vo uint32_t PR;     /* Pending register                   					    Address offset: 0x14 */

}EXTI_RegDef_t;


/*
 * peripheral register definition structure for SYSCFG
 */
typedef struct
{
	__vo uint32_t MEMRMP;       /* SYSCFG memory remap register                                                Address offset: 0x00      */
	__vo uint32_t PMC;          /* SYSCFG peripheral mode configuration register    				           Address offset: 0x04      */
	__vo uint32_t EXTICR[4];    /* SYSCFG external interrupt configuration register 1 to 4 			           Address offset: 0x08-0x14 */
	uint32_t      RESERVED1[2]; /* Reserved, 0x18-0x1C    	*/
	__vo uint32_t CMPCR;        /* Compensation cell control register        						           Address offset: 0x20      */
	
} SYSCFG_RegDef_t;


/*
 * peripheral definitions ( Peripheral base addresses typecasted to xxx_RegDef_t)
 */

#define GPIOA  				((GPIO_RegDef_t*)GPIOA_BASEADDR)
#define GPIOB  				((GPIO_RegDef_t*)GPIOB_BASEADDR)
#define GPIOC  				((GPIO_RegDef_t*)GPIOC_BASEADDR)
#define GPIOD  				((GPIO_RegDef_t*)GPIOD_BASEADDR)
#define GPIOE  				((GPIO_RegDef_t*)GPIOE_BASEADDR)
#define GPIOF  				((GPIO_RegDef_t*)GPIOF_BASEADDR)
#define GPIOG  				((GPIO_RegDef_t*)GPIOG_BASEADDR)
#define GPIOH  				((GPIO_RegDef_t*)GPIOH_BASEADDR)

#define RCC 			  	((RCC_RegDef_t*)RCC_BASEADDR)
#define EXTI			  	((EXTI_RegDef_t*)EXTI_BASEADDR)
#define SYSCFG				((SYSCFG_RegDef_t*)SYSCFG_BASEADDR)

#define SPI1  				((SPI_RegDef_t*)SPI1_BASEADDR)
#define SPI2  				((SPI_RegDef_t*)SPI2_BASEADDR)
#define SPI3  				((SPI_RegDef_t*)SPI3_BASEADDR)
#define SPI4  				((SPI_RegDef_t*)SPI4_BASEADDR)

/*
 * Clock Enable Macros for GPIOx peripherals
 */

#define GPIOA_PCLK_EN()     (RCC->AHB1ENR |= (1 << 0))
#define GPIOB_PCLK_EN()		(RCC->AHB1ENR |= (1 << 1))
#define GPIOC_PCLK_EN()		(RCC->AHB1ENR |= (1 << 2))
#define GPIOD_PCLK_EN()		(RCC->AHB1ENR |= (1 << 3))
#define GPIOE_PCLK_EN()		(RCC->AHB1ENR |= (1 << 4))
#define GPIOF_PCLK_EN()		(RCC->AHB1ENR |= (1 << 5))
#define GPIOG_PCLK_EN()		(RCC->AHB1ENR |= (1 << 6))
#define GPIOH_PCLK_EN()		(RCC->AHB1ENR |= (1 << 7))



/*
 * Clock Enable Macros for SPIx peripheralsbu
 */
#define SPI1_PCLK_EN() (RCC->APB2ENR |= (1 << 12))
#define SPI2_PCLK_EN() (RCC->APB1ENR |= (1 << 14))
#define SPI3_PCLK_EN() (RCC->APB1ENR |= (1 << 15))
#define SPI4_PCLK_EN() (RCC->APB2ENR |= (1 << 13))

/*
 * Clock Enable Macros for SYSCFG peripheral
 */
#define SYSCFG_PCLK_EN() (RCC->APB2ENR |= (1 << 14))

/*
 * Clock Disable Macros for GPIOx peripherals
 */
#define GPIOA_PCLK_DI()   (RCC->AHB1ENR &= ~(1 << 0))   
#define GPIOB_PCLK_DI()   (RCC->AHB1ENR &= ~(1 << 1))
#define GPIOC_PCLK_DI()   (RCC->AHB1ENR &= ~(1 << 2))
#define GPIOD_PCLK_DI()   (RCC->AHB1ENR &= ~(1 << 3))
#define GPIOE_PCLK_DI()   (RCC->AHB1ENR &= ~(1 << 4))
#define GPIOF_PCLK_DI()   (RCC->AHB1ENR &= ~(1 << 5))
#define GPIOG_PCLK_DI()   (RCC->AHB1ENR &= ~(1 << 6))
#define GPIOH_PCLK_DI()   (RCC->AHB1ENR &= ~(1 << 7))

/*
 * Clock Disable Macros for SPIx peripherals
 */
#define SPI1_PCLK_DI() (RCC->APB2ENR &= ~(1 << 12))
#define SPI2_PCLK_DI() (RCC->APB2ENR &= ~(1 << 14))
#define SPI3_PCLK_DI() (RCC->APB2ENR &= ~(1 << 15))
#define SPI4_PCLK_DI() (RCC->APB2ENR &= ~(1 << 13))

/*
 * Clock Disable Macros for SYSCFG peripheral
 */
#define SYSCFG_PCLK_DI() (RCC->APB2ENR &= ~(1 << 14))

/*
 *  Macros to reset GPIOx peripherals
 */
#define GPIOA_REG_RESET()               do{ (RCC->AHB1RSTR |= (1 << 0)); (RCC->AHB1RSTR &= ~(1 << 0)); }while(0)
#define GPIOB_REG_RESET()               do{ (RCC->AHB1RSTR |= (1 << 1)); (RCC->AHB1RSTR &= ~(1 << 1)); }while(0)
#define GPIOC_REG_RESET()               do{ (RCC->AHB1RSTR |= (1 << 2)); (RCC->AHB1RSTR &= ~(1 << 2)); }while(0)
#define GPIOD_REG_RESET()               do{ (RCC->AHB1RSTR |= (1 << 3)); (RCC->AHB1RSTR &= ~(1 << 3)); }while(0)
#define GPIOE_REG_RESET()               do{ (RCC->AHB1RSTR |= (1 << 4)); (RCC->AHB1RSTR &= ~(1 << 4)); }while(0)
#define GPIOF_REG_RESET()               do{ (RCC->AHB1RSTR |= (1 << 5)); (RCC->AHB1RSTR &= ~(1 << 5)); }while(0)
#define GPIOG_REG_RESET()               do{ (RCC->AHB1RSTR |= (1 << 6)); (RCC->AHB1RSTR &= ~(1 << 6)); }while(0)
#define GPIOH_REG_RESET()               do{ (RCC->AHB1RSTR |= (1 << 7)); (RCC->AHB1RSTR &= ~(1 << 7)); }while(0)
#define GPIOI_REG_RESET()               do{ (RCC->AHB1RSTR |= (1 << 8)); (RCC->AHB1RSTR &= ~(1 << 8)); }while(0)

/*
 * Macros to reset SPIx peripherals
 */
#define SPI1_REG_RESET()  do{ (RCC->APB2RSTR |= (1U << 12)); (RCC->APB2RSTR &= ~(1U << 12)); }while(0)
#define SPI2_REG_RESET()  do{ (RCC->APB1RSTR |= (1U << 14)); (RCC->APB1RSTR &= ~(1U << 14)); }while(0)
#define SPI3_REG_RESET()  do{ (RCC->APB1RSTR |= (1U << 15)); (RCC->APB1RSTR &= ~(1U << 15)); }while(0)
#define SPI4_REG_RESET()  do{ (RCC->APB2RSTR |= (1U << 13)); (RCC->APB2RSTR &= ~(1U << 13)); }while(0)

/*
 *  returns port code for given GPIOx base address
 */
/*
 * This macro returns a code( between 0 to 7) for a given GPIO base address(x)
 */
#define GPIO_BASEADDR_TO_CODE(x)      ( (x == GPIOA)?0:\
										                    (x == GPIOB)?1:\
										                    (x == GPIOC)?2:\
										                    (x == GPIOD)?3:\
								                            (x == GPIOE)?4:\
								                            (x == GPIOF)?5:\
								                            (x == GPIOG)?6:\
								                            (x == GPIOH)?7:0)
								                    


                                        
/*
 * IRQ(Interrupt Request) Numbers 
 */

#define IRQ_NO_EXTI0 	     	6
#define IRQ_NO_EXTI1 		    7
#define IRQ_NO_EXTI2 	    	8
#define IRQ_NO_EXTI3 		    9
#define IRQ_NO_EXTI4 		    10
#define IRQ_NO_EXTI9_5 		    23
#define IRQ_NO_EXTI15_10 	    40
#define IRQ_NO_SPI1			    35
#define IRQ_NO_SPI2             36
#define IRQ_NO_SPI3             51
#define IRQ_NO_SPI4             84


/*
 * macros for all the possible priority levels
 */
#define NVIC_IRQ_PRI0      0
#define NVIC_IRQ_PRI1      1
#define NVIC_IRQ_PRI2      2
#define NVIC_IRQ_PRI3      3
#define NVIC_IRQ_PRI4      4
#define NVIC_IRQ_PRI5      5
#define NVIC_IRQ_PRI6      6
#define NVIC_IRQ_PRI7      7
#define NVIC_IRQ_PRI8      8
#define NVIC_IRQ_PRI9      9
#define NVIC_IRQ_PRI10     10
#define NVIC_IRQ_PRI11     11
#define NVIC_IRQ_PRI12     12
#define NVIC_IRQ_PRI13     13
#define NVIC_IRQ_PRI14     14
#define NVIC_IRQ_PRI15     15

//some generic macros

#define ENABLE 				  1
#define DISABLE 			  0
#define SET 				  ENABLE
#define RESET 				  DISABLE
#define GPIO_PIN_SET          SET
#define GPIO_PIN_RESET        RESET
#define FLAG_RESET            RESET
#define FLAG_SET 			  SET

/******************************************************************************************
 *Bit position definitions of SPI peripheral
 ******************************************************************************************/
/*
 * Bit position definitions SPI_CR1
 */
#define SPI_CR1_CPHA     				 0         /* Clock phase */
#define SPI_CR1_CPOL      			     1         /* Clock polarity */
#define SPI_CR1_MSTR     				 2         /* Master selection */
#define SPI_CR1_BR   					 3         /* Baud rate control */
#define SPI_CR1_SPE     				 6         /* SPI enable */
#define SPI_CR1_LSBFIRST   			     7         /* Frame format */
#define SPI_CR1_SSI     				 8         /* Internal slave select */
#define SPI_CR1_SSM      				 9         /* Software slave management */
#define SPI_CR1_RXONLY      		     10         /* Receive only */
#define SPI_CR1_DFF     			 	 11         /* Data frame format */
#define SPI_CR1_CRCNEXT   			     12         /* CRC transfer next */
#define SPI_CR1_CRCEN   			 	 13         /* Hardware CRC calculation enable */
#define SPI_CR1_BIDIOE     			     14         /* Output enable in bidirectional mode */
#define SPI_CR1_BIDIMODE             	 15         /* Bidirectional data mode enable */

/*
 * Bit position definitions SPI_CR2
 */
#define SPI_CR2_RXDMAEN		 			0         /* Rx buffer DMA enable */
#define SPI_CR2_TXDMAEN				 	1         /* Tx buffer DMA enable */
#define SPI_CR2_SSOE				   	2         /* SS output enable */
#define SPI_CR2_FRF					    4         /* Frame format */
#define SPI_CR2_ERRIE					5         /* Error interrupt enable */
#define SPI_CR2_RXNEIE				 	6         /* RX buffer not empty interrupt enable */
#define SPI_CR2_TXEIE				    7         /* Tx buffer empty interrupt enable */

/*
 * Bit position definitions SPI_SR
 */
#define SPI_SR_RXNE						0         /* Receive buffer not empty */
#define SPI_SR_TXE				 		1         /* Transmit buffer empty */
#define SPI_SR_CHSIDE				 	2         /* Channel side */
#define SPI_SR_UDR					 	3         /* Underrun flag */
#define SPI_SR_CRCERR				 	4         /* CRC error flag */
#define SPI_SR_MODF					 	5         /* Mode fault */
#define SPI_SR_OVR					 	6         /* Overrun flag */
#define SPI_SR_BSY					 	7         /* Busy flag */
#define SPI_SR_FRE					 	8         /* Frame format error */

#endif /* STM32_CCU6_MC_H */