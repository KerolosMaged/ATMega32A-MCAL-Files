#ifndef EXTI_INTERFACE_H
#define	EXTI_INTERFACE_H

/**** Marcos of INT pins ****/

#define INT0 0
#define INT1 1
#define INT2 2

/**** Marcos of Sence Options ****/

#define  FALLING_EDGE                 0      // FROM 0 TO 1
#define  RAISING_EDGE                 1      // FROM 1 TO 0
#define  LOW_LEVEL                    2      // 1-0-1
#define  ON_CHANGE                    3




/**************** FUNCTIONS DECLERATIONS  ****************/


void EXTI_voidEnable (u8 Copy_u8INTnumber,u8 Copy_u8SenceCONTROL);

void EXTI_voidDisable (u8 Copy_u8INTnumber);

void EXTI_voidSetCallBack (u8 Copy_u8INTnumber, void (*Local_PointerToFunction) (void) );




#endif	/* EXTI_INTERFACE_H */

