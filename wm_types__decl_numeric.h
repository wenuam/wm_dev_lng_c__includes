///
/// \file		wm_types__decl_numeric.h
/// \brief		declaration macros for numeric type
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

#define DECL_NUMERIC(type, id)												\
			typedef	volatile const	type	DECL_DERIVATE(vc ## id);		\
			typedef	volatile		type	DECL_DERIVATE(v ## id);			\
			typedef	const			type	DECL_DERIVATE(c ## id);			\
			typedef					type	DECL_DERIVATE(id)

// Boolean

DECL_NUMERIC(b1, bB1);

// Signed integer

DECL_NUMERIC(int, nS);								// /!\ Architecture dependent
DECL_NUMERIC(s8, nS8);
DECL_NUMERIC(s16, nS16);
DECL_NUMERIC(s32, nS32);
DECL_NUMERIC(s64, nS64);

DECL_TYPEDEF(union, uS)
{ nS8				_8
; nS16				_16
; nS32				_32
; nS64				_64
//
; nS64				_								// Biggest sized member
;}	DECL_INSTANCE(union, uS);

// Unsigned integer

DECL_NUMERIC(unsigned int, nU);						// /!\ Architecture dependent
DECL_NUMERIC(u8, nU8);
DECL_NUMERIC(u16, nU16);
DECL_NUMERIC(u32, nU32);
DECL_NUMERIC(u64, nU64);

DECL_TYPEDEF(union, uU)
{ nU8				_8
; nU16				_16
; nU32				_32
; nU64				_64
//
; nU64				_								// Biggest sized member
;}	DECL_INSTANCE(union, uU);

// Floating point

DECL_NUMERIC(f32, nF);								// /!\ Architecture (almost) dependent
DECL_NUMERIC(f32, nF32);
DECL_NUMERIC(f64, nF64);
DECL_NUMERIC(f96, nF96);

DECL_TYPEDEF(union, uF)
{ nF32				_32
; nF64				_64
//
; nF64				_								// Biggest sized member
;}	DECL_INSTANCE(union, uF);

// Extra

DECL_NUMERIC(ssize_t, Size);						// /!\ signed
DECL_NUMERIC(time_t, Time);
