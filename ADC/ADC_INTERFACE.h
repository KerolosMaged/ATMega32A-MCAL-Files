#ifndef  ADC_INTERFACE_H
#define	ADC_INTERFACE_H

/****** PINs OF ADC ******/

#define  ADC0      0
#define  ADC1      1
#define  ADC2      2
#define  ADC3      3
#define  ADC4      4
#define  ADC5      5
#define  ADC6      6
#define  ADC7      7

/***********************/

typedef struct use{

   u16 Digitalvalue;
   u16 Analogvalue;
   u16 ADC_Using; 

}ADC_USING;


/***********  Initilization of ADC  **********/

void ADC_VoidInit(void);


/**********  ADC Read Synchronus  **********/

u16 ADC_u16ReadSynchronus(u8 Copy_u8ChannelNumber);

/**********  ADC Read Asynchronus  **********/
u16 ADC_u16ReadASynchronus ( u8 Copy_u8ChannelNumber ,  void (*Local_PvoidCallBackFunctionPtr) (void) ) ;




#endif	/* ADC_INTERFACE_H */

