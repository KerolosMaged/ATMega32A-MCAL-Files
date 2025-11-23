/* Includes Header files form LIB file*/
#include "../../LIB/BIT_MATH.h"
#include "../../LIB/DATA_TYPES.h"

/* Includes Header files form own file*/
#include "EXTI_INTERFACE.h"
#include "EXTI_CONFGR.h"
#include "EXTI_PRIVATE.h"


void (*Global_PF_Vector_1)(void) = NULL ;
void (*Global_PF_Vector_2)(void) = NULL ;
void (*Global_PF_Vector_3)(void) = NULL ;


void EXTI_voidEnable (u8 Copy_u8INTnumber,u8 Copy_u8SenceCONTROL){  

   switch(Copy_u8INTnumber)
   {
      case INT0 :   SET_BIT(GICR_REG,PIN6);
                    switch(Copy_u8SenceCONTROL)
                    {
                        case FALLING_EDGE :  SET_BIT(MCUCR_REG,PIN1);    CLEAR_BIT(MCUCR_REG,PIN0);  break;
                        case RAISING_EDGE :  SET_BIT(MCUCR_REG,PIN1);    SET_BIT(MCUCR_REG,PIN0);    break;
                        case LOW_LEVEL    :  CLEAR_BIT(MCUCR_REG,PIN1);  CLEAR_BIT(MCUCR_REG,PIN0);  break;
                        case ON_CHANGE    :  CLEAR_BIT(MCUCR_REG,PIN1);  SET_BIT(MCUCR_REG,PIN0);    break;
                        default           :                                                  break;
                    } 
                    break;

      case INT1 :  SET_BIT(GICR_REG,PIN7);
                    switch(Copy_u8SenceCONTROL)
                    {
                        case FALLING_EDGE :  SET_BIT(MCUCR_REG,PIN3);    CLEAR_BIT(MCUCR_REG,PIN2);  break;
                        case RAISING_EDGE :  SET_BIT(MCUCR_REG,PIN3);    SET_BIT(MCUCR_REG,PIN2);    break;
                        case LOW_LEVEL    :  CLEAR_BIT(MCUCR_REG,PIN3);  CLEAR_BIT(MCUCR_REG,PIN2);  break;
                        case ON_CHANGE    :  CLEAR_BIT(MCUCR_REG,PIN3);  SET_BIT(MCUCR_REG,PIN2);    break;
                        default           :                                                  break;
                    } 
                    break;
      case INT2 :  SET_BIT(GICR_REG,PIN5);
                    switch(Copy_u8SenceCONTROL)
                    {
                        case FALLING_EDGE :  CLEAR_BIT(MCUCSR_REG,PIN6);                         break;
                        case RAISING_EDGE :  SET_BIT(MCUCSR_REG,PIN6);                           break; 
                        default           :                                                  break;
                    } 
                    break;
      default   :   break;
   }



}

void EXTI_voidDisable (u8 Copy_u8INTnumber){
   
   switch(Copy_u8INTnumber)
   {
      case INT0 :  CLEAR_BIT(GICR_REG,PIN6);  break;
      case INT1 :  CLEAR_BIT(GICR_REG,PIN7);  break;
      case INT2 :  CLEAR_BIT(GICR_REG,PIN5);  break;
      default   :                         break;    
   }

}

void EXTI_voidSetCallBack (u8 Copy_u8INTnumber, void (*Local_PointerToFunction) (void) ){

    switch( Copy_u8INTnumber )
    {
        case INT0 :     Global_PF_Vector_1 = Local_PointerToFunction ;     break;
        case INT1 :     Global_PF_Vector_2 = Local_PointerToFunction ;     break; 
        case INT2 :     Global_PF_Vector_3 = Local_PointerToFunction ;     break; 
        default   :                                                        break; 
    } 


}

void __vector_1 (void)   __attribute__((signal));
void __vector_1 (void){
   
   if( Global_PF_Vector_1 != NULL )
   {
      Global_PF_Vector_1 ();
   }

}


void __vector_2 (void)   __attribute__((signal));
void __vector_2 (void){
   
   if( Global_PF_Vector_2 != NULL )
   {
      Global_PF_Vector_2 ();
   }

}




void __vector_3 (void)   __attribute__((signal));
void __vector_3 (void){
   
   if( Global_PF_Vector_3 != NULL )
   {
      Global_PF_Vector_3 ();
   }

}



