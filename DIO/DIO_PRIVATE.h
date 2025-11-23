#ifndef DIO_PRIVATE_H
#define DIO_PRIVATE_H

/************ Registers of PORT A ****************/

#define PORTA_REG   *((volatile u8* )(0X3B))
#define DDRA_REG    *((volatile u8* )(0X3A))
#define PINA_REG    *((volatile u8* )(0X39))

/************************************************/


/************* Registers of PORT B **************/

#define PORTB_REG   *((volatile u8* )(0X38))
#define DDRB_REG    *((volatile u8* )(0X37))
#define PINB_REG    *((volatile u8* )(0X36))

/************************************************/


/************* Registers of PORT C **************/

#define PORTC_REG   *((volatile u8* )(0X35))
#define DDRC_REG    *((volatile u8* )(0X34))
#define PINC_REG    *((volatile u8* )(0X33))


/************************************************/

/************* Registers of PORT D **************/

#define PORTD_REG   *((volatile u8* )(0X32))
#define DDRD_REG    *((volatile u8* )(0X31))
#define PIND_REG    *((volatile u8* )(0X30))

/************************************************/

#endif



