/* Includes Header files form LIB file*/
#include "../../LIB/BIT_MATH.h"
#include "../../LIB/DATA_TYPES.h"

/* Includes Header files form own file*/
#include "GIE_INTERFACE.h"
#include "GIE_CONFGR.h"
#include "GIE_PRIVATE.h"




void GIE_void_GI_Enable ( u8 Copy_u8Status ){
   switch (Copy_u8Status)
   {
      case OFF : CLEAR_REG(SREG_REG,7); break;
      case ON  : SET_REG(SREG_REG,7);   break;
      default  :                        break;

   }
}
