#ifndef  USART_CONFGR_H
#define	USART_CONFGR_H


/****  CPU CLK SATTING ****/

#define CPU_CLK      8000000UL 
#define USART_Baud   9600UL

/*******************************************/


/*****  USART Mode Select *****/

#define  Asynchronous      0
#define  synchronous       1

/*============================*/

#define USART_SEL_MODE Asynchronous

/******************************/

                        
/**** USART Clock Polarity ****/

#define TX_Rising__RX_Falling    0
#define TX_Falling__RX_Rising    1

/*============================*/

#define  USART_Clk_Polarity      TX_Rising__RX_Falling

/******************************/

/****  USART Transmission Speed ****/

#define DOUBLE_Speed             1
#define NORMAL_Speed             0
/*=================================*/

#define USART_SPEED           DOUBLE_Speed
/***********************************/

/*#############################################################*/
/*###################### FRAME SETTING ########################*/
/*#############################################################*/

/**** USART Parity Mode ****/

#define Disabled          0
#define ENABLE_EVEN       2
#define ENABLE_ODD        3 

/*=========================*/

#define USART_Parity_Mode  Disabled

/***************************/


/**** USART Stop Bit ****/

#define  One_bit          0 
#define  Two_bit          1 

/*======================*/

#define  USART_Stop_Bit    One_bit

/************************/





/*#############################################################*/
/*#############################################################*/
/*#############################################################*/


#endif	/* USART_CONFGR_H */

