/* Includes Header files form LIB file*/
#include "../../LIB/BIT_MATH.h"
#include "../../LIB/DATA_TYPES.h"


/* Includes Header files form own file*/
#include "SPI_INTERFACE.h"
#include "SPI_CONFGR.h"
#include "SPI_PRIVATE.h"

/*Includes Header files form DIO file*/
#include "../../MCAL/DIO/DIO_INTERFACE.h"

void (*Global_PF_Vector_12)(u8 *Copy_u8RecivedData) = NULL ;



void SPI_VoidInitMaster(void){


         /*======== Enable Pins Of SPI =======*/

            DIO_VoidSetPinDirection(PORTB,PIN5,OUTPUT);     // MOSI is output in master mode
            DIO_VoidSetPinDirection(PORTB,PIN6,INPUT);      // MISO is input  in master mode
            DIO_VoidSetPinDirection(PORTB,PIN7,OUTPUT);     // sck  is output clk from master to slave ref clk
            DIO_VoidSetPinDirection(PORTB,PIN4,OUTPUT);     // ss for to be master
            DIO_VoidSetPinValue(PORTB,PIN4,HIGH);           // SET ss to be master

         /*===================================*/
     
      
         /*=========== Enable SPI ============*/
            SET_BIT(SPCR_REG,SPCR_SPE);
         /*===================================*/

         /*======= Enable SPI MASTER =========*/
            SET_BIT(SPCR_REG,SPCR_MSTR);
         /*===================================*/
          
         /*===== Selection of Data Order =====*/
         #if ( DATA_ORDER == MSB_FIRST )
               CLEAR_BIT(SPCR_REG,SPCR_DORD);
         #elif (DATA_ORDER == LSB_FIRST )
               SET_BIT(SPCR_REG,SPCR_DORD);
         #endif
         /*===================================*/

         /* Selection of Clock Polarity of Leading Edge */

         #if   (CLK_POLARITY == RAISING_Leading_Edge)
               CLEAR_BIT(SPCR_REG,SPCR_CPOL);
         #elif (CLK_POLARITY == FALLING_Leading_Edge)
               SET_BIT(SPCR_REG,SPCR_CPOL);
         #endif
         /*============================================*/
         /* Selection of Clock Phase of Leading Edge*/
         #if(CLK_PHASE == SAMPLE_Leading_Edge )
            CLEAR_BIT (SPCR_REG,SPCR_CPHA);
         #elif(CLK_PHASE == SETUP_Leading_Edge ) 
            SET_BIT (SPCR_REG,SPCR_CPHA);
         #endif
         /*=========================================*/
         /*======= Selection of SPI Prescaler ======*/
         #if   ( SPI_Prescaler == PRESCALER_DIVION_BY_4  )
               CLEAR_BIT(SPSR_REG,SPSR_SPI2X);  CLEAR_BIT(SPCR_REG,SPCR_SPR1);   CLEAR_BIT(SPCR_REG,SPCR_SPR0);
         #elif ( SPI_Prescaler == PRESCALER_DIVION_BY_16 )
               CLEAR_BIT(SPSR_REG,SPSR_SPI2X);  CLEAR_BIT(SPCR_REG,SPCR_SPR1);   SET_BIT(SPCR_REG,SPCR_SPR0);
         #elif ( SPI_Prescaler == PRESCALER_DIVION_BY_64 )
               CLEAR_BIT(SPSR_REG,SPSR_SPI2X);  SET_BIT(SPCR_REG,SPCR_SPR1);     CLEAR_BIT(SPCR_REG,SPCR_SPR0);  
         #elif ( SPI_Prescaler == PRESCALER_DIVION_BY_128 )
               CLEAR_BIT(SPSR_REG,SPSR_SPI2X);  SET_BIT(SPCR_REG,SPCR_SPR1);     SET_BIT(SPCR_REG,SPCR_SPR0);
         #elif ( SPI_Prescaler == PRESCALER_DIVION_BY_2  )
               SET_BIT(SPSR_REG,SPSR_SPI2X);    CLEAR_BIT(SPCR_REG,SPCR_SPR1);   CLEAR_BIT(SPCR_REG,SPCR_SPR0);
         #elif ( SPI_Prescaler == PRESCALER_DIVION_BY_8  )
               SET_BIT(SPSR_REG,SPSR_SPI2X);    CLEAR_BIT(SPCR_REG,SPCR_SPR1);   SET_BIT(SPCR_REG,SPCR_SPR0);             
         #elif ( SPI_Prescaler == PRESCALER_DIVION_BY_32 )
               SET_BIT(SPSR_REG,SPSR_SPI2X);    SET_BIT(SPCR_REG,SPCR_SPR1);     CLEAR_BIT(SPCR_REG,SPCR_SPR0);
         #elif ( SPI_Prescaler == PRESCALER_DIVION_BY_64 )
               SET_BIT(SPSR_REG,SPSR_SPI2X);    SET_BIT(SPCR_REG,SPCR_SPR1);     SET_BIT(SPCR_REG,SPCR_SPR0); 
         #endif 
         /*=========================================*/
}

void SPI_VoidInitSlave(void){


         /*======== Enable Pins Of SPI =======*/

            DIO_VoidSetPinDirection(PORTB,PIN5,INPUT);     // MOSI is output in master mode
            DIO_VoidSetPinDirection(PORTB,PIN6,OUTPUT);      // MISO is input  in master mode
            DIO_VoidSetPinDirection(PORTB,PIN7,INPUT);     // sck  is output clk from master to slave ref clk
            DIO_VoidSetPinDirection(PORTB,PIN4,INPUT);     // ss for to be master
            DIO_VoidSetPinValue(PORTB,PIN4,LOW);           // SET ss to be master

         /*===================================*/
     
      
         /*=========== Enable SPI ============*/
            SET_BIT(SPCR_REG,SPCR_SPE);
         /*===================================*/

         /*======= Enable SPI MASTER =========*/
            CLEAR_BIT(SPCR_REG,SPCR_MSTR);
         /*===================================*/
          
         /*===== Selection of Data Order =====*/
         #if ( DATA_ORDER == MSB_FIRST )
               CLEAR_BIT(SPCR_REG,SPCR_DORD);
         #elif (DATA_ORDER == LSB_FIRST )
               SET_BIT(SPCR_REG,SPCR_DORD);
         #endif
         /*===================================*/

         /* Selection of Clock Polarity of Leading Edge */

         #if   (CLK_POLARITY == RAISING_Leading_Edge)
               CLEAR_BIT(SPCR_REG,SPCR_CPOL);
         #elif (CLK_POLARITY == FALLING_Leading_Edge)
               SET_BIT(SPCR_REG,SPCR_CPOL);
         #endif
         /*============================================*/
         /* Selection of Clock Phase of Leading Edge*/
         #if(CLK_PHASE == SAMPLE_Leading_Edge )
            CLEAR_BIT (SPCR_REG,SPCR_CPHA);
         #elif(CLK_PHASE == SETUP_Leading_Edge ) 
            SET_BIT (SPCR_REG,SPCR_CPHA);
         #endif
         /*=========================================*/

      

}

u8 SPI_u8TranceiveData(u8 Copy_u8Data){
      SPDR_REG = Copy_u8Data ;

      while(READ_BIT(SPSR_REG,SPSR_SPIF)==0) ;

      return SPDR_REG ;

}


void SPI_u8TransmitData(u8 Copy_u8Data){
      SPDR_REG = Copy_u8Data ;

      while(READ_BIT(SPSR_REG,SPSR_SPIF)==0) ;
}

u8 SPI_u8ReciverData(u8 Copy_u8Data){

      return SPDR_REG ;
}

void SPI_VoidTranciveString(u8 *Copy_u8TransmittString ,u8 *Copy_u8ReceiveString ){

      for(u8 iter = 0 ; Copy_u8TransmittString [iter] != '\0' ; iter++ )
      {
         //send data          
         SPDR_REG = Copy_u8TransmittString [iter] ;

         while(READ_BIT(SPSR_REG,SPSR_SPIF)==0) ;  
         
         // receive data
         Copy_u8ReceiveString [iter] = SPDR_REG ;
      }

}

void SPI_Extitranceivedata(u8 Copy_u8Data){

      SET_BIT(SPCR_REG,SPCR_SPIE);  // Enable SPI like Interrupt

      SPDR_REG = Copy_u8Data;       // send data 

}


void SPI_voidSetCallBack(void (*Local_PointerToFunction)(u8 *Copy_u8RecivedData)){

    Global_PF_Vector_12 = Local_PointerToFunction ;


}


void __vector_12 (void)    __attribute__((signal));
void __vector_12 (void)
{
    u8 Local_u8Data ;
    // Recieve Data
    Local_u8Data = SPDR_REG ;

    u8 *Local_Pu8Data = &Local_u8Data ;
    Global_PF_Vector_12 ( Local_Pu8Data );      // Call Back Application Function
    CLEAR_BIT(SPCR_REG,SPCR_SPIE);              // Disable SPI Interrupt
}
