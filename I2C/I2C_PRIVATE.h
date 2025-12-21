#ifndef I2C_PRIVATE_H
#define	I2C_PRIVATE_H

/****************** Define I2C Registers ******************/

#define TWBR_REG      (*(volatile u8*)(0x20))
#define TWSR_REG      (*(volatile u8*)(0x21))
#define TWAR_REG      (*(volatile u8*)(0x22))
#define TWDR_REG      (*(volatile u8*)(0x23))
#define TWCR_REG      (*(volatile u8*)(0x56))

/*********************************************************/

/***************** Bits of I2C [TWCR_REG] Register ***********/

#define TWIE           0
#define TWEN           2
#define TWWC           3
#define TWSTO          4
#define TWSTA          5
#define TWEA           6
#define TWINT          7

/*************************************************************/

/***************** Bits of I2C [TWSR_REG] Register ***********/

#define TWPS0          0
#define TWPS1          1
#define TWS3           3
#define TWS4           4
#define TWS5           5
#define TWS6           6
#define TWS7           7

/*************************************************************/

/***************** Bits of I2C [TWAR_REG] Register ***********/

#define TWGCE          0
#define TWA0           1
#define TWA1           2
#define TWA2           3
#define TWA3           4
#define TWA4           5
#define TWA5           6
#define TWA6           7

/*************************************************************/

/***************** Bits of I2C [TWDR_REG] Register ***********/
#define TWD0           0
#define TWD1           1
#define TWD2           2
#define TWD3           3
#define TWD4           4
#define TWD5           5
#define TWD6           6
#define TWD7           7

/*************************************************************/


#endif	/* I2C_PRIVATE_H */

