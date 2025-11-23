#ifndef  SPI_PRIVATE_H
#define	SPI_PRIVATE_H

/**************** SPI Registers **********************/

#define SPDR_REG         (*(volatile u8 *)(0x2F))
#define SPSR_REG         (*(volatile u8 *)(0x2E))
#define SPCR_REG         (*(volatile u8 *)(0x2D))

/*****************************************************/

/**************** SPI [SPCR_REG] Bits ****************/

#define  SPCR_SPR0        0
#define  SPCR_SPR1        1
#define  SPCR_CPHA        2
#define  SPCR_CPOL        3
#define  SPCR_MSTR        4
#define  SPCR_DORD        5
#define  SPCR_SPE         6
#define  SPCR_SPIE        7

/****************************************************/


/**************** SPI [SPSR_REG] Bits ****************/


#define  SPSR_SPI2X       0
#define  SPSR_WCOL        6
#define  SPSR_SPIF        7


/*****************************************************/

#define Master 0
#define Slave  1

#define  NULL      ((void*)(0))     


#endif	

