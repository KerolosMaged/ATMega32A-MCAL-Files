#ifndef SPI_INTERFACE_H
#define	SPI_INTERFACE_H

void SPI_VoidInitMaster(void);               // to active an AVR to Master mode
void SPI_VoidInitSlave(void);                // to active an AVR to SLAVE mode
u8   SPI_u8TranceiveData(u8 Copy_u8Data);    // to tx and rx the data 
void SPI_u8TransmitData(u8 Copy_u8Data);     // to transmitt data
u8   SPI_u8ReciverData(u8 Copy_u8Data);      // to receive data 
void SPI_VoidTranciveString(u8 *Copy_u8TransmittString ,u8 *Copy_u8ReceiveString );
void SPI_Extitranceivedata(u8 Copy_u8Data);
void SPI_voidSetCallBack (  void (*Local_PointerToFunction) (u8 *Copy_u8RecivedData) ) ;


#endif	/* SPI_INTERFACE_H */

