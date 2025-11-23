#ifndef  USART_PRIVATE_H
#define	USART_PRIVATE_H


/******** USART registers  ********/

#define UDR           (*(volatile u8*)(0x2C))
#define UCSRA         (*(volatile u8*)(0x2B))
#define UCSRB         (*(volatile u8*)(0x2A))
#define UCSRC         (*(volatile u8*)(0x40))
#define UBRRH         (*(volatile u8*)(0x40))
#define UBRRL         (*(volatile u8*)(0x29))

/*********************************/


/****  USART [UCSRA] Register ****/

#define MPCM     PIN0
#define U2X      PIN1
#define PE       PIN2
#define DOR      PIN3
#define FE       PIN4
#define UDRE     PIN5
#define TXC      PIN6
#define RXC      PIN7

/*********************************/

/****  USART [UCSRB] Register ****/

#define TXB8      PIN0
#define RXB8      PIN1
#define UCSZ2     PIN2
#define TXEN      PIN3
#define RXEN      PIN4
#define UDRIE     PIN5
#define TXCIE     PIN6
#define RXCIE     PIN7

/*********************************/

/****  USART [UCSRC] Register ****/

#define UCPOL      PIN0
#define UCSZ0      PIN1
#define UCSZ1      PIN2
#define USBS       PIN3
#define UPM0       PIN4
#define UPM1       PIN5
#define UMSEL      PIN6
#define URSEL      PIN7

/*********************************/


#define NULL       (void*)(0)

#endif	/* USART_PRIVATE_H */

