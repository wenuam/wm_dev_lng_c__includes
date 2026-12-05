///
/// \file		wm_types__int_legacy.h
/// \brief		typedef for "legacy" types (short name)
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// Old definitions (/!\ legacy support) based on C99 stdint.h

typedef bool						b1;				// bool

typedef int8_t						s8;				// /!\ ARM FPU register name
typedef uint8_t						u8;

typedef int16_t						s16;			// /!\ ARM FPU register name
typedef uint16_t					u16;

#if 1
typedef int32_t						s32;			// /!\ Platform dependent
typedef uint32_t					u32;
#else	// 0
typedef long int					s32;
typedef long unsigned int			u32;
#endif	// 0

typedef int64_t						s64;
typedef uint64_t					u64;

typedef float						f32;
typedef double						f64;
typedef long double					f96;
#if 0
typedef __float128					f128;
typedef __float256					f256;
#endif	// 0

#if !defined(ascii)
typedef char						ascii;			// /!\ Might be unsigned using compiler flag
#endif	// !defined(ascii)
