/* Includes Header files form LIB file*/
#include "../../LIB/BIT_MATH.h"
#include "../../LIB/DATA_TYPES.h"


/* Includes Header files form own file*/
#include "USART_INTERFACE.h"
#include "USART_CONFGR.h"
#include "USART_PRIVATE.h"

/*Includes Header files form DIO file*/
#include "../../MCAL/DIO/DIO_INTERFACE.h"

void (*Global_PF_Vector_15)(void)= NULL;

u8  Global_u8TxData = 0;
u8 *Global_u8RxData = 0;

void USART_VoidInit( void){

 u16 DBRR = 0;
    u8 Local_UCSRC = 0;

    /* baud rate */
    #if USART_SPEED == NORMAL_Speed
        DBRR = (CPU_CLK / (16UL * USART_Baud)) - 1;
    #elif USART_SPEED == DOUBLE_Speed
        SET_BIT(UCSRA, U2X);
        DBRR = (CPU_CLK / (8UL * USART_Baud)) - 1;
    #endif

    UBRRL = (u8)DBRR;
    UBRRH = (u8)(DBRR >> 8);

    /* URSEL must be 1 */
    SET_BIT(Local_UCSRC, URSEL);

    /* Parity */
    #if USART_Parity_Mode == ENABLE_EVEN
        SET_BIT(Local_UCSRC, UPM1);
    #elif USART_Parity_Mode == ENABLE_ODD
        SET_BIT(Local_UCSRC, UPM1);
        SET_BIT(Local_UCSRC, UPM0);
    #endif

    /* Stop bit */
    #if USART_Stop_Bit == Two_bit
        SET_BIT(Local_UCSRC, USBS);
    #endif

    /* Char size */
    #if USART_Character_Size == Six_bit
        SET_BIT(Local_UCSRC, UCSZ0);
    #elif USART_Character_Size == Seven_bit
        SET_BIT(Local_UCSRC, UCSZ1);
    #elif USART_Character_Size == Eight_bit
        SET_BIT(Local_UCSRC, UCSZ1);
        SET_BIT(Local_UCSRC, UCSZ0);
    #elif USART_Character_Size == Nine_bit
        SET_BIT(UCSRB, UCSZ2);
        SET_BIT(Local_UCSRC, UCSZ1);
        SET_BIT(Local_UCSRC, UCSZ0);
    #endif

    /* Write once */
    UCSRC = Local_UCSRC;

    /* Enable TX RX */
    SET_BIT(UCSRB, TXEN);
    SET_BIT(UCSRB, RXEN);
}



void USART_VoidSend(u8 Copy_u8DATA){

   while ((READ_BIT(UCSRA,UDRE)) == 0);

   UDR = Copy_u8DATA ;

}


void USART_VoidRead(u8 *Copy_u8DATA){

   while ((READ_BIT(UCSRA,RXC)) == 0);

   *Copy_u8DATA = UDR ;


}




void USART_AsyncSendData (u8 Copy_u8DATA , void (*Copy_Pu8CallBackFunIndication_TXC)(void)){
   SET_BIT(UCSRB,UDRIE);
   SET_BIT(UCSRB,TXCIE);
   Global_u8TxData = Copy_u8DATA ;
   Global_PF_Vector_15 = Copy_Pu8CallBackFunIndication_TXC ;
}

void USART_AsyncReceiveData (u8 *Copy_u8DATA){

   SET_BIT(UCSRB,RXCIE);
   Global_u8RxData = Copy_u8DATA ; 

}


void __vector_14 (void)       __attribute__((signal));
void __vector_14 (void){

   *Global_u8RxData = UDR ;

} 


void __Vector_15 (void)       __attribute__((signal));
void __Vector_15 (void){

   Global_PF_Vector_15();

}



void __Vector_16 (void)       __attribute__((signal));
void __Vector_16 (void){

   UDR = Global_u8TxData;

}