#ifndef SPI_CONFGR_H
#define	SPI_CONFGR_H

/****** Selection of Data Order ******/

#define MSB_FIRST     0
#define LSB_FIRST     1

/*===================================*/
#define DATA_ORDER    MSB_FIRST
/*************************************/

/****** Selection of Clock Polarity of Leading Edge******/

#define RAISING_Leading_Edge   0
#define FALLING_Leading_Edge   1
/*======================================================*/
#define CLK_POLARITY           RAISING_Leading_Edge
/********************************************************/

/****** Selection of Clock Phase of Leading Edge******/

#define SAMPLE_Leading_Edge   0
#define SETUP_Leading_Edge   1
/*======================================================*/
#define CLK_PHASE           SAMPLE_Leading_Edge
/********************************************************/


/****** Selection of SPI Prescaler******/
#define PRESCALER_DIVION_BY_4     0
#define PRESCALER_DIVION_BY_16    1
#define PRESCALER_DIVION_BY_64    2
#define PRESCALER_DIVION_BY_128   3
#define PRESCALER_DIVION_BY_2     4
#define PRESCALER_DIVION_BY_8     5
#define PRESCALER_DIVION_BY_32    6
#define PRESCALER_DIVION_BY_64    7
/*====================================*/
#define SPI_Prescaler    PRESCALER_DIVION_BY_16
/**************************************/




#endif	/* SPI_CONFGR_H */

