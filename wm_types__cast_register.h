///
/// \file		wm_types__cast_registers.h
/// \brief		casting macros for register type
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// Manipulating register

#define CLEAR(reg)					((reg)  =  0)
#define SET(reg, val)				((reg)  =  (val))
#define IS_SET(reg)					((reg) !=  0)

#define REG_READ(reg)				((reg))
#define REG_CLEAR(reg)				((reg)  = U(0x0))
#define REG_WRITE(reg, val)			((reg)  =  (val))
#define REG_MODIFY(reg, clear, set)											\
				REG_WRITE													\
				( (reg)														\
				,	(	( (REG_READ(reg))									\
						& (~(clear))										\
						)													\
					| (set)													\
					)														\
				)

#define MSK_READ(reg, msk)			((reg) &   (msk))
#define MSK_CLEAR(reg, msk)			((reg) &= ~(msk))
#define MSK_NOT(reg, msk)			((reg) &  ~(msk))
#define MSK_SET(reg, msk)			((reg) |=  (msk))
#define MSK_IS_SET(reg, msk)		(MSK_READ(reg, msk) != 0)

#define BIT_READ(reg, bit)			((reg) &   (1 << bit))
#define BIT_CLEAR(reg, bit)			((reg) &= ~(1 << bit))
#define BIT_NOT(reg, bit)			((reg) &  ~(1 << bit))
#define BIT_SET(reg, bit)			((reg) |=  (1 << bit))
#define BIT_IS_SET(reg, bit)		(BIT_READ(reg, bit)	!= 0)
