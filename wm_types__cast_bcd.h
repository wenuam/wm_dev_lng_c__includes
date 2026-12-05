///
/// \file		wm_types__cast_bcd.h
/// \brief		casting macros for BCD manipulation
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// Manipulating BCD (Binary Coded Decimal)

#define DEC2BCD(byte)				((byte % 10) | ((byte / 10) << 4))
#define BCD2DEC(byte)				(BIT_READ(byte, 0x0F) + 10 * ((byte >> 4) & 0x0F))
