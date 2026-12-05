///
/// \file		wm_types__cast_endian.h
/// \brief		casting macros for endianess manipulation
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// Manipulating endianess

#define E08(x)						((x) & 0x0FF)
#define E16(x)						((E08((x) >> 8))  | (E08((x) & __U16(0x00FF))) << 8)
#define E32(x)						((E16((x) >> 16)) | (E16((x) & __U32(0x0000FFFF))) << 16)
#define E64(x)						((E32((x) >> 32)) | (E32((x) & __U64(0x00000000FFFFFFFF))) << 32)
