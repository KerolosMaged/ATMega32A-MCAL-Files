#ifndef DIO_INTERFACE_H
#define DIO_INTERFACE_H

/******* Marcos for directions *******/
#define  INPUT 0
#define OUTPUT 1
/*******   Marcos For value  ********/
#define  LOW 0
#define HIGH 1
/*******   Marcos For status  ********/
#define OFF 0
#define  ON 1
/*******   Marcos For PORTnumber  ********/
#define PORTA 0
#define PORTB 1
#define PORTC 2
#define PORTD 3
/*******   Marcos For PINnumber  ********/
#define PIN0 0
#define PIN1 1
#define PIN2 2
#define PIN3 3
#define PIN4 4
#define PIN5 5
#define PIN6 6
#define PIN7 7

void DIO_VoidSetPinDirection (u8 Copy_u8PORTnumber,u8 Copy_u8PINnumber,u8 Copy_u8Direction);
void DIO_VoidSetPortDIrection(u8 Copy_u8PORTnumber,u8 Copy_u8Direction);

void DIO_VoidSetPinValue(u8 Copy_u8PORTnumber,u8 Copy_u8PINnumber,u8 Copy_u8PINValue);
void DIO_VoidSetPortValue(u8 Copy_u8PORTnumber,u8 Copy_u8PINValue);

u8 DIO_u8GetPinValue(u8 Copy_u8PORTnumber,u8 Copy_u8PINnumber);
u8 DIO_u8GetPortValue(u8 Copy_u8PORTnumber);

void DIO_VoidConfgr_Pull_up_pin(u8 Copy_u8PORTnumber,u8 Copy_u8PINnumber,u8 Copy_u8pullupStatus);
void DIO_VoidConfgr_Pull_up_port(u8 Copy_u8PORTnumber,u8 Copy_u8pullupStatus);

void DIO_VoidTogglePinValue(u8 Copy_u8PORTnumber,u8 Copy_u8PINnumber);
void DIO_VoidTogglePortValue(u8 Copy_u8PORTnumber);


#endif 
















































































































 













































































































































