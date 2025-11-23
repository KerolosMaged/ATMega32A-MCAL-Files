/* Includes Header files form LIB file*/
#include "../../LIB/BIT_MATH.h"
#include "../../LIB/DATA_TYPES.h"


/* Includes Header files form own file*/
#include "ADC_INTERFACE.h"
#include "ADC_CONFGR.h"
#include "ADC_PRIVATE.h"

/* Global Pointer to Function */
void (*Global_PF_Vector_16)(void) = NULL ;

u16 ADC_u16Result = 0 ;
u8 ADC_u18BusyFlag = 0 ;

/***********  Initilization of ADC  **********/

void ADC_voidInit (void){

 /***** Select Refrence voltage *****/
   switch(REFERENCE_VOLTAGE)
   {                                                                         // REFS0      REFS1
      case VREF     : CLEAR_BIT(ADMUX_REG,6); CLEAR_BIT(ADMUX_REG,7); break;     //   0           0
      case AVCC     : SET_BIT(ADMUX_REG,6);   CLEAR_BIT(ADMUX_REG,7); break;     //   1           0
      case RESEVED  : CLEAR_BIT(ADMUX_REG,6); SET_BIT(ADMUX_REG,7);   break;     //   0           1
      case INTERNAL : SET_BIT(ADMUX_REG,6);   SET_BIT(ADMUX_REG,7);   break;     //   1           1
      default   :                                                 break;
   }
 /***********************************/

 /***** To Left or Right Adjust *****/
   switch(ADJUST)
   {
      case RIGHT :  CLEAR_BIT(ADMUX_REG,5); break;
      case LEFT  :  SET_BIT(ADMUX_REG,5);   break;
      default    :                          break;
   }

 /***********************************/

 /****** ADC ENABLE OR DISABLE ******/
   switch(ADEN)
   {
      case ENABLE  : SET_BIT(ADCSRA_REG,7);    break;
      case DISABLE : CLEAR_BIT(ADCSRA_REG,7);  break;
      default    :                             break;
   }

 /***********************************/

 /***** AUTO TRIGGER ENABLE OR DISABLE *****/
   switch(ADATE)
   {
      case ENABLE  : SET_BIT(ADCSRA_REG,5);    break;
      case DISABLE : CLEAR_BIT(ADCSRA_REG,5);  break;
      default    :                             break;
   }
 /*****************************************/

 /********* ADC AUTO TRIGGER SOURCE *********/
   switch(ADC_AUTO_TRIGGER)
   {
      case Free_Running_Mode            :    CLEAR_BIT(SIFOR_REG,7); CLEAR_BIT(SIFOR_REG,6); CLEAR_BIT(SIFOR_REG,5);   break;   //0
      case Analog_Comparator            :    CLEAR_BIT(SIFOR_REG,7); CLEAR_BIT(SIFOR_REG,6); SET_BIT(SIFOR_REG,5);     break;   //1
      case External_Interrupt_Request_0 :    CLEAR_BIT(SIFOR_REG,7); SET_BIT(SIFOR_REG,6);   CLEAR_BIT(SIFOR_REG,5);   break;   //2
      case Timer_Counter0_Compare_Match :    CLEAR_BIT(SIFOR_REG,7); SET_BIT(SIFOR_REG,6);   SET_BIT(SIFOR_REG,5);     break;   //3
      case Timer_Counter0_Overflow      :    SET_BIT(SIFOR_REG,7);   CLEAR_BIT(SIFOR_REG,6); CLEAR_BIT(SIFOR_REG,5);   break;   //4
      case Timer_Counter1_Compare_MatchB:    SET_BIT(SIFOR_REG,7);   CLEAR_BIT(SIFOR_REG,6); SET_BIT(SIFOR_REG,5);     break;   //5
      case Timer_Counter1_Overflow      :    SET_BIT(SIFOR_REG,7);   SET_BIT(SIFOR_REG,6);   CLEAR_BIT(SIFOR_REG,5);   break;   //6
      case Timer_Counter1_Capture_Event :    SET_BIT(SIFOR_REG,7);   SET_BIT(SIFOR_REG,6);   SET_BIT(SIFOR_REG,5);     break;   //7
      default :        break;
   }
 /********************************************/
 
 /***** INTERRUPT ENABLE OR DISABLE *****/
   switch(ADIE)
   {
      case ENABLE  : SET_BIT(ADCSRA_REG,3);    break;
      case DISABLE : CLEAR_BIT(ADCSRA_REG,3);  break;
      default    :                             break;
   }
 /**************************************/
 /********** ADC Prescaler Selection ************/
   
   switch(ADC_PRESCALER)
   {
      case NOT_USE_PRESCALER        :    CLEAR_BIT(ADCSRA_REG,2); CLEAR_BIT(ADCSRA_REG,1); CLEAR_BIT(ADCSRA_REG,0);   break;   //0
      case PRESCALER_DIVISION_BY_2  :    CLEAR_BIT(ADCSRA_REG,2); CLEAR_BIT(ADCSRA_REG,1); SET_BIT(ADCSRA_REG,0);     break;   //1
      case PRESCALER_DIVISION_BY_4  :    CLEAR_BIT(ADCSRA_REG,2); SET_BIT(ADCSRA_REG,1);   CLEAR_BIT(ADCSRA_REG,0);   break;   //2
      case PRESCALER_DIVISION_BY_8  :    CLEAR_BIT(ADCSRA_REG,2); SET_BIT(ADCSRA_REG,1);   SET_BIT(ADCSRA_REG,0);     break;   //3
      case PRESCALER_DIVISION_BY_16 :    SET_BIT(ADCSRA_REG,2);   CLEAR_BIT(ADCSRA_REG,1); CLEAR_BIT(ADCSRA_REG,0);   break;   //4
      case PRESCALER_DIVISION_BY_32 :    SET_BIT(ADCSRA_REG,2);   CLEAR_BIT(ADCSRA_REG,1); SET_BIT(ADCSRA_REG,0);     break;   //5
      case PRESCALER_DIVISION_BY_64 :    SET_BIT(ADCSRA_REG,2);   SET_BIT(ADCSRA_REG,1);   CLEAR_BIT(ADCSRA_REG,0);   break;   //6
      case PRESCALER_DIVISION_BY_128:    SET_BIT(ADCSRA_REG,2);   SET_BIT(ADCSRA_REG,1);   SET_BIT(ADCSRA_REG,0);     break;   //7
      default :        break;

   }
 /***********************************************/

}

/**********  ADC Read Synchronus  **********/

u16 ADC_u16ReadSynchronus(u8 Copy_u8ChannelNumber){

  ADMUX_REG = ( ADMUX_REG & 0b11100000);
  switch(Copy_u8ChannelNumber)
  {
    
    case ADC0 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000000 );     break;
    case ADC1 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000001 );     break;
    case ADC2 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000010 );     break;    
    case ADC3 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000011 );     break;
    case ADC4 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000100 );     break;
    case ADC5 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000101 );     break;
    case ADC6 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000110 );     break;
    case ADC7 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000111 );     break;
    default   :                                                                 break;
  }

  #if (ADATE==ENABLE)
      //Start  conversion 
  #elif (ADATE==DISABLE)
    SET_BIT(ADCSRA_REG,6);
  #endif

  #if (ADIE==ENABLE)
 
  #elif (ADIE==DISABLE)
    u8 ADIF = 0 ;
    while(ADIF==0)
    {
     ADIF=READ_BIT(ADCSRA_REG,4);
    }
  #endif


  #if (ADIE==ENABLE)

  #elif (ADIE==DISABLE)
    SET_BIT(ADCSRA_REG,4);
  #endif

  #if ( ADJUST == RIGHT )
      return ADC_REG ;      
  #elif ( ADJUST == LEFT )
      return ADCH_REG ;
  #endif
  

}

u16 ADC_u16ReadASynchronus ( u8 Copy_u8ChannelNumber ,  void (*Local_PvoidCallBackFunctionPtr) (void) ) 
{
    if ( (ADC_u18BusyFlag == BUSY) ||  (Local_PvoidCallBackFunctionPtr == NULL) )
    {
        return 0;
    }
    else
    {
        /*   Make the ADC State is Busy   */
            ADC_u18BusyFlag = BUSY ;
        /*===============================================================================================*/
            /*     Clear MUX      */ 
            ADMUX_REG = ( ADMUX_REG & 0b11100000 );        
        /*===============================================================================================*/
            /*   Select channel   */ 
            switch ( Copy_u8ChannelNumber )
            {
                case ADC0 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000000 );     break;
                case ADC1 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000001 );     break;
                case ADC2 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000010 );     break;        
                case ADC3 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000011 );     break;
                case ADC4 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000100 );     break;
                case ADC5 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000101 );     break;
                case ADC6 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000110 );     break;
                case ADC7 :     ADMUX_REG = (( ADMUX_REG & 0b11100000 ) | 0b00000111 );     break;
                default   :                                                                 break;
            }
        /*===============================================================================================*/
            /*    Set The Call Back Function    */ 
            Global_PF_Vector_16 = Local_PvoidCallBackFunctionPtr ;
        /*===============================================================================================*/   
            /*    Start Conversion    */ 
            #if ( ADATE == ENABLE )
                // Start Conversion When Triggering Occures.
            #elif ( ADATE == DISABLE )
                SET_BIT(ADCSRA_REG,6);  
            #endif
        /*===============================================================================================*/   
            /*     Enable ADIE  AD Interrupt Enable  and Interrupt Flag Will Cleared Automaticlly.       */   
            SET_BIT(ADCSRA_REG,3);
        /*==========================================================================================================================*/
           return ADC_u16Result ; 
        /*===============================================================================================*/
    }
}




void __vector_16 (void)   __attribute__((signal));
void __vector_16 (void)
{

/*********************************************************     Read ADC Result      *****************************************/
/*        Get Reading from 16 Bit ADC_REG  if we used RIGHT Adjust and Resoluotion 10 BIT  Return Value From { 0 -> 1023 }  */
/*        Get Reading from 8 Bit ADCH_REG  if we used LEFT Adjust and Resoluotion  8 BIT   Return Value From { 0 -> 255  }  */
/*--------------------------------------------------------------------------------------------------------------------------*/
    #if ( ADJUST == RIGHT )
    ADC_u16Result = ADC_REG ;      
    #elif ( ADJUST == LEFT )
    ADC_u16Result = ADCH_REG ;
    #endif

/*   Make the ADC State is NOT Busy because it's Completed   */
    ADC_u18BusyFlag = NOT_BUSY ;

/*   Call Call Back Function br Global PTR   */
    Global_PF_Vector_16 ();

/*     Disable ADIE  AD Interrupt Enable     */   
    CLEAR_BIT(ADCSRA_REG,3);   
}