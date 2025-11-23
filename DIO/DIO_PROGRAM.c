/* Includes Header files form LIB file*/
#include "../../LIB/BIT_MATH.h"
#include "../../LIB/DATA_TYPES.h"


/* Includes Header files form own file*/
#include "DIO_INTERFACE.h"
#include "DIO_CONFGR.h"
#include "DIO_PRIVATE.h"


void DIO_VoidSetPinDirection (u8 Copy_u8PORTnumber,u8 Copy_u8PINnumber,u8 Copy_u8Direction){
   if((Copy_u8PINnumber > PIN7)||(Copy_u8PORTnumber > PORTD))
   {
      //nothing
   }
   else
   {
      switch( Copy_u8Direction)
      {
         case INPUT  : switch( Copy_u8PORTnumber)
                        {
                           case PORTA: CLEAR_BIT( DDRA_REG,Copy_u8PINnumber); break;
                           case PORTB: CLEAR_BIT( DDRB_REG,Copy_u8PINnumber); break;
                           case PORTC: CLEAR_BIT( DDRC_REG,Copy_u8PINnumber); break;
                           case PORTD: CLEAR_BIT( DDRD_REG,Copy_u8PINnumber); break;
                           default :                                          break;
                        }
                        break;

         case OUTPUT : switch(Copy_u8PORTnumber)
                        {
                           case PORTA : SET_BIT(DDRA_REG,Copy_u8PINnumber); break;
                           case PORTB : SET_BIT(DDRB_REG,Copy_u8PINnumber); break;
                           case PORTC : SET_BIT(DDRC_REG,Copy_u8PINnumber); break;
                           case PORTD : SET_BIT(DDRD_REG,Copy_u8PINnumber); break;
                           default :                                        break;
                        }
                        break;
         default:       break;                          

                     }
   }

}

void DIO_VoidSetPortDIrection(u8 Copy_u8PORTnumber,u8 Copy_u8Direction){
   if(Copy_u8PORTnumber > PORTD)
   {
      //nothing
   }
   else
   {
      switch(Copy_u8Direction)
      {
         case INPUT : switch(Copy_u8PORTnumber)
                      {
                        case PORTA : DDRA_REG = 0X00 ; break;
                        case PORTB : DDRB_REG = 0X00 ; break;
                        case PORTC : DDRC_REG = 0X00 ; break;
                        case PORTD : DDRD_REG = 0X00 ; break;
                        default :                      break;
                      }
                      break;
         case OUTPUT : switch (Copy_u8PORTnumber)
                       {
                        case PORTA : DDRA_REG = 0Xff ; break;
                        case PORTB : DDRB_REG = 0Xff ; break;
                        case PORTC : DDRC_REG = 0Xff ; break;
                        case PORTD : DDRD_REG = 0Xff ; break;
                        default :                      break;
                       }
                       break; 
         default:      break;                          
      }
   }
}

void DIO_VoidSetPinValue(u8 Copy_u8PORTnumber,u8 Copy_u8PINnumber,u8 Copy_u8PINValue){
   if((Copy_u8PORTnumber > PORTD)||(Copy_u8PINnumber > PIN7))
   {
      //nothing
   }
   else
   {
      switch(Copy_u8PINValue)
      {
         case LOW : switch(Copy_u8PORTnumber)
                    {
                     case PORTA : CLEAR_BIT(PORTA_REG,Copy_u8PINnumber); break;
                     case PORTB : CLEAR_BIT(PORTB_REG,Copy_u8PINnumber); break;
                     case PORTC : CLEAR_BIT(PORTC_REG,Copy_u8PINnumber); break;
                     case PORTD : CLEAR_BIT(PORTD_REG,Copy_u8PINnumber); break;
                     default:                                            break;
                    }
                    break;
         case HIGH : switch(Copy_u8PORTnumber) 
                     {
                        case PORTA : SET_BIT(PORTA_REG,Copy_u8PINnumber); break;
                        case PORTB : SET_BIT(PORTB_REG,Copy_u8PINnumber); break;
                        case PORTC : SET_BIT(PORTC_REG,Copy_u8PINnumber); break;
                        case PORTD : SET_BIT(PORTD_REG,Copy_u8PINnumber); break;
                        default:                                      break;

                     }break;       
         default:     break;

      }
   }
}


void DIO_VoidSetPortValue(u8 Copy_u8PORTnumber,u8 Copy_u8PINValue){
   if( Copy_u8PORTnumber > PORTD)
   {
      //nothing
   }
   else
   {
        switch(Copy_u8PORTnumber)
        {
            case PORTA: PORTA_REG = Copy_u8PINValue;
                        break;
    
            case PORTB: PORTB_REG = Copy_u8PINValue;
                        break;
    
            case PORTC: PORTC_REG = Copy_u8PINValue;
                        break;
    
            case PORTD: PORTD_REG = Copy_u8PINValue;
                        break;
            default:
                        break;
        }

      }
      
   }


u8 DIO_u8GetPinValue(u8 Copy_u8PORTnumber,u8 Copy_u8PINnumber){
   
   u8 Local_u8variable;
   
   if((Copy_u8PINnumber > PIN7)||(Copy_u8PORTnumber > PORTD))
   {
      //nothing
   }
   else
   {
      switch(Copy_u8PORTnumber)
      {
         case PORTA :   Local_u8variable = READ_BIT(PINA_REG,Copy_u8PINnumber); break;
         case PORTB :   Local_u8variable = READ_BIT(PINB_REG,Copy_u8PINnumber); break;
         case PORTC :   Local_u8variable = READ_BIT(PINC_REG,Copy_u8PINnumber); break;
         case PORTD :   Local_u8variable = READ_BIT(PIND_REG,Copy_u8PINnumber); break;
         default :                                                              break;
      }
   }   
   return Local_u8variable;
}

u8 DIO_u8GetPortValue(u8 Copy_u8PORTnumber){
   
   u8 Local_u8variable;
   
   if((Copy_u8PORTnumber > PORTD))
   {
      //nothing
   }
   else
   {
      switch(Copy_u8PORTnumber)
      {
         case PORTA :   Local_u8variable = PINA_REG; break;
         case PORTB :   Local_u8variable = PINB_REG; break;
         case PORTC :   Local_u8variable = PINC_REG; break;
         case PORTD :   Local_u8variable = PIND_REG; break;
         default :                                   break;
      }
   }   
   return Local_u8variable;   
}

void DIO_VoidConfgr_Pull_up_pin(u8 Copy_u8PORTnumber,u8 Copy_u8PINnumber,u8 Copy_u8pullupStatus){
   if((Copy_u8PINnumber > PIN7)||(Copy_u8PORTnumber > PORTD))
   {
      //nothing
   }
   else
   {
      switch(Copy_u8pullupStatus)
      {
         case OFF : DIO_VoidSetPinValue(Copy_u8PORTnumber,Copy_u8PINnumber,LOW);  break;
         case ON  : DIO_VoidSetPinValue(Copy_u8PORTnumber,Copy_u8PINnumber,HIGH); break;
         default:                                                                 break;
      }
   }
}

void DIO_VoidConfgr_Pull_up_Port(u8 Copy_u8PORTnumber,u8 Copy_u8pullupStatus){
   if((Copy_u8PORTnumber > PORTD))
   {
      //nothing
   }
   else
   {
      switch(Copy_u8pullupStatus)
      {
         case OFF : DIO_VoidSetPortValue(Copy_u8PORTnumber,LOW);  break;
         case ON  : DIO_VoidSetPortValue(Copy_u8PORTnumber,HIGH); break;
         default:                                                 break;
      }
   }

}
void DIO_VoidTogglePinValue(u8 Copy_u8PORTnumber,u8 Copy_u8PINnumber){
   if((Copy_u8PINnumber > PIN7)||(Copy_u8PORTnumber > PORTD))
   {
      //nothing
   }
   else
   {
      switch( Copy_u8PORTnumber)
      {
         case PORTA : TOGGLE_BIT( PORTA_REG , Copy_u8PINnumber); break;
         case PORTB : TOGGLE_BIT( PORTB_REG , Copy_u8PINnumber); break;
         case PORTC : TOGGLE_BIT( PORTC_REG , Copy_u8PINnumber); break;
         case PORTD : TOGGLE_BIT( PORTD_REG , Copy_u8PINnumber); break;
         default    :                                            break;

      }
   }  
}
void DIO_VoidTogglePortValue(u8 Copy_u8PORTnumber){
   if((Copy_u8PORTnumber > PORTD))
   {
      //nothing
   }
   else 
   {
      switch(Copy_u8PORTnumber)
      {
         case PORTA :    PORTA_REG ^= 0xff ;     break;           
         case PORTB :    PORTB_REG ^= 0xff ;     break;          
         case PORTC :    PORTC_REG ^= 0xff ;     break; 
         case PORTD :    PORTD_REG ^= 0xff ;     break; 
         default    :                            break;
      }
   }
}
