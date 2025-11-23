#ifndef ADC_PRIVATE_H
#define	ADC_PRIVATE_H

/***** Marcos For ADC Registers ******/
#define ADMUX_REG    *((volatile u8*)(0x27)) 
#define ADCSRA_REG   *((volatile u8*)(0x26))
#define ADCH_REG     *((volatile u8*)(0x25))
#define ADCL_REG     *((volatile u8*)(0x24))
#define ADC_REG      *((volatile u16*)(0x24))
#define SIFOR_REG    *((volatile u8*)(0x50))

#define BUSY 0
#define NOT_BUSY 1

#define NULL          (void*)(0)
#endif	/* ADC_PRIVATE_H */

