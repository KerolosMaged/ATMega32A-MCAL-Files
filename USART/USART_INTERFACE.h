#ifndef  USART_INTERFACE_H
#define	USART_INTERFACE_H


void USART_VoidInit(void);
void USART_VoidSend(u8 Copy_u8DATA);
void USART_VoidRead(u8 *Copy_u8DATA);
void USART_AsyncSendData (u8 Copy_u8DATA , void (*Copy_Pu8CallBackFunIndication_TXC)(void));
void USART_AsyncReceiveData (u8 *Copy_u8DATA);


#endif	/* USART_INTERFACE_H */

