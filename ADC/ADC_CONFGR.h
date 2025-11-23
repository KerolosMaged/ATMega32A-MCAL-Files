#ifndef  ADC_CONFGR_H
#define	ADC_CONFGR_H



/*============= this file for drive pin in each register and mode =============*/




/***** Select Refrence voltage *****/
#define VREF      0
#define AVCC      1
#define RESEVED   2   
#define INTERNAL  3
/*---------------------------------*/
#define REFERENCE_VOLTAGE    AVCC
/***********************************/


/***** To Left or Right Adjust *****/
#define RIGHT     0
#define LEFT      1
/*---------------------------------*/
#define ADJUST    RIGHT
/***********************************/


/***** ADC ENABLE OR DISABLE *****/
#define DISABLE   0
#define ENABLE    1
/*-------------------------------*/
#define ADEN      ENABLE
/*********************************/


/***** AUTO TRIGGER ENABLE OR DISABLE *****/
#define DISABLE   0
#define ENABLE    1
/*-------------------------------*/
#define ADATE      DISABLE
/*****************************************/

/********* ADC AUTO TRIGGER SOURCE *********/
#define  Free_Running_Mode               0
#define  Analog_Comparator               1
#define  External_Interrupt_Request_0    2
#define  Timer_Counter0_Compare_Match    3
#define  Timer_Counter0_Overflow         4
#define  Timer_Counter1_Compare_MatchB   5
#define  Timer_Counter1_Overflow         6
#define  Timer_Counter1_Capture_Event    7
/*------------------------------------------*/
#define  ADC_AUTO_TRIGGER   Free_Running_Mode
/********************************************/



/***** INTERRUPT ENABLE OR DISABLE *****/
#define DISABLE   0
#define ENABLE    1
/*-------------------------------*/
#define ADIE      DISABLE
/**************************************/


/********** ADC Prescaler Selection ************/
#define     NOT_USE_PRESCALER             0
#define     PRESCALER_DIVISION_BY_2       2
#define     PRESCALER_DIVISION_BY_4       4
#define     PRESCALER_DIVISION_BY_8       8
#define     PRESCALER_DIVISION_BY_16      16
#define     PRESCALER_DIVISION_BY_32      32
#define     PRESCALER_DIVISION_BY_64      64
#define     PRESCALER_DIVISION_BY_128     128
/*---------------------------------------------*/
#define     ADC_PRESCALER    NOT_USE_PRESCALER
/***********************************************/
#endif	/* ADC_CONFGR_H */

