///
/// \file		wm_types.h
/// \brief		declaration macros for types
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// CONTEXT PREFIX
// g_Global			: g_ = Global
// i_Input			: i_ = Input
// l_Local			: l_ = Local
// m_Member			: m_ = Member
// o_Output			: o_ = Output
// p_Protected		: p_ = Protected, or Private
// ...				: use your imagination

// TYPE PREFIX
// aArray			: a  = Array		(array)
// bBool			: b  = Boolean		(boolean, TRUE/FALSE)
// cConstant		: c  = Constant		(constant, whatever...)
// dDefine			: d  = Define		(simple define, defined value or defined type)
// eEnum			: e  = Enum			(enum list element)
// fFunction		: f  = Function 	(typically a function pointer)
// hHandle			: h  = Handle		(handle, identifier, implementation dependent)
// iIterator		: i  = Iterator		(like STL iterator)
// mMacro			: m  = Macro		(preprocessor macro, mostly compiler dependent, beware)
// nNumber			: n  = Number		(char, long, int, float, double, complex, rational, whatever...)
// oObject			: o  = Object		(C++ class, complex structure with embedded functions, ...)
// pPointer			: p  = Pointer		(typically a 32 bits address)
// rReference		: r  = Reference	(reference, unlike pointer, can't be changed once assigned at initialization)
// sStruct			: s  = Struct		(structure)
// tTemplate		: t  = Template		(template, mostly C++ only, can be emulated using macro)
// uUnion			: u  = Union		(join two or more values of the same size under a common name)
// vVolatile		: v  = Volatile		(volatile data, not constant)

// TYPE PREFIX COMPOSITION
// anArrayNumber	: an = Array of Number, typically a string
// csConstantStruct	: cs = Constant Struct
// poRemoteClass	: po = Pointer on Object
// ...				: use your imagination

// EXAMPLE
// o_psBitmap		: CBitmap::GetBitmap((BITMAP*) o_psBitmap); // s = BITMAP, p = *, o_ means it's an output

#if !defined(_WM_TYPES_H_)
#define _WM_TYPES_H_

#include "wm_cdefs.h"

// - - - CONSTANT DEFINITION - - - - - - - - - - - - - - - - - - - - - - - -

#include "wm_types__const_logic.h"

// - - - DATATYPE DEFINITION - - - - - - - - - - - - - - - - - - - - - - - -

#include "wm_types__int_cstd.h"
#include "wm_types__int_legacy.h"

// . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

#define DECL_IDENTITY(id)													\
			d ## id

#if 1
#define DECL_DERIVATE__ID(id)												\
			id

#else	// 1

#define DECL_DERIVATE__ID(id)												\
			id,				const c ## id,		volatile v ## id
#endif	// 1

#if defined(__cplusplus) || defined(c_plusplus)
#define DECL_DERIVATE__REF(id)												\
			& r ## id

#else	// defined(__cplusplus) || defined(c_plusplus)

#define DECL_DERIVATE__REF(id)
#endif	// defined(__cplusplus) || defined(c_plusplus)

#define DECL_DERIVATE__CORE(id)												\
			** pp ## id,	** const cpp ## id,	** volatile vpp ## id,		\
			* p ## id,		* const cp ## id,	* volatile vp ## id,		\
			DECL_DERIVATE__ID(id)

#define DECL_DERIVATE(id)													\
			DECL_DERIVATE__REF(id),											\
			DECL_DERIVATE__CORE(id)

// . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

#include "wm_types__decl_function.h"

// . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

#if defined(__cplusplus) || defined(c_plusplus)
#define DECL_TYPEDEF(type, id)												\
			DECL_TYPEDEF_##type(id)

#define DECL_INSTANCE(type, id)												\
			DECL_INSTANCE_##type(id)

#define DECL_INSTANCE_CORE(type, id)										\
			typedef	volatile const	type	DECL_IDENTITY(id)				\
											DECL_DERIVATE(vc ## id);		\
			typedef	volatile		type	DECL_IDENTITY(id)				\
											DECL_DERIVATE(v ## id);			\
			typedef	const			type	DECL_IDENTITY(id)				\
											DECL_DERIVATE(c ## id);			\
			typedef					type	DECL_IDENTITY(id)				\
											DECL_DERIVATE(id)

#define DECL_TYPEDEF_PRE(type, id)											\
			DECL_INSTANCE_CORE(type, id);									\
			DECL_TYPEDEF_POST(type, id)

#define DECL_INSTANCE_PRE(type, id)											\
											DECL_DERIVATE(id)

#define DECL_TYPEDEF_POST(type, id)											\
			typedef					type	DECL_IDENTITY(id)

#define DECL_INSTANCE_POST(type, id)										\
			DECL_INSTANCE_PRE(type, id);									\
			DECL_INSTANCE_CORE(type, id)

#else	// defined(__cplusplus) || defined(c_plusplus)

#define DECL_TYPEDEF(type, id)												\
			typedef	volatile const	type	DECL_IDENTITY(id)				\
											DECL_DERIVATE(vc ## id);		\
			typedef	volatile		type	DECL_IDENTITY(id)				\
											DECL_DERIVATE(v ## id);			\
			typedef	const			type	DECL_IDENTITY(id)				\
											DECL_DERIVATE(c ## id);			\
			typedef					type	DECL_IDENTITY(id)				\
											DECL_DERIVATE(id);				\
			typedef					type	DECL_IDENTITY(id)

#define DECL_INSTANCE(type, id)												\
											DECL_DERIVATE(id)
#endif	// defined(__cplusplus) || defined(c_plusplus)

// - - - EXTERNAL DECLARATION  - - - - - - - - - - - - - - - - - - - - - - -


// - - - HIERARCHIC INCLUSION  - - - - - - - - - - - - - - - - - - - - - - -


// - - - PROTOTYPE DEFINITION  - - - - - - - - - - - - - - - - - - - - - - -


// - - - MACRO DEFINITION  - - - - - - - - - - - - - - - - - - - - - - - - -

#define unless(cond)			if (!(cond))
#define until(cond)				while (!(cond))

#define force_const(...)		(__builtin_choose_expr(__builtin_constant_p(__VA_ARGS__), (__VA_ARGS__), (void) 0))

#if defined(_NDEBUG) || defined(_RELEASE) || defined(__RELEASE)
	#define CHECK_ASSERT(...)	(true) // ((true)||(x))

#else // defined(_NDEBUG) || defined(_RELEASE) || defined(__RELEASE)

	#define CHECK_ASSERT(...)	( __VA_ARGS__ )
#endif // defined(_NDEBUG) || defined(_RELEASE) || defined(__RELEASE)

// Manipulating preprocessor

#define MACRO_STRING_(s)		#s
#define MACRO_STRING(s)			MACRO_STRING_(s)

#define MACRO_CONCAT_(a, b)		a ## b
#define MACRO_CONCAT(a, b)		MACRO_CONCAT_(a, b)

#define MACRO_TOKEN(token)		__ ## token ## __

#define ICE_P(...)				(sizeof(int) == sizeof(*(1 ? ((void*)((__VA_ARGS__) * 0l)) : (int*) 1)))

//#define __DIM(x)				(sizeof(x) / sizeof(*(x)))
#define __DIM(x)				(sizeof(x) / sizeof(x[0]))

#define WAIT(...)				while ( __VA_ARGS__ ) { ; }

// Manipulating memory

#define WORD_SIZE				sizeof(int)
#define WORD_SIZE_BITS			(WORD_SIZE * 8)

#define ALIGN_POWER				(3)				// 2^3 or 1<<3 = 8 bytes
#define ALIGN_SIZE				(1 << ALIGN_POWER)

#define MEM_ALIGN(x)			(((x) + (ALIGN_SIZE - 1)) & (0 - (1 << (ALIGN_POWER - 0))))
#define REF_ALIGN(r)			(((r) + (ALIGN_SIZE - 0)) & (0 - (1 << (ALIGN_POWER - 1))))

// . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .

#include "wm_types__cast_numeric.h"
#include "wm_types__cast_bcd.h"
#include "wm_types__cast_endian.h"
#include "wm_types__cast_register.h"
#include "wm_types__cast_struct.h"
#include "wm_types__cast_loop.h"

// . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . . .


// - - - INLINE DEFINITION - - - - - - - - - - - - - - - - - - - - - - - - -


#endif	// _WM_TYPES_H_
