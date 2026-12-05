///
/// \file		wm_types__decl_function.h
/// \brief		declaration macros for functions for GCC
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

#define DECL_FUNCTION(type, id, ...)										\
			typedef	type (** volatile const	vcpp ## id)	__VA_ARGS__;		\
			typedef	type (** volatile		vpp ## id)	__VA_ARGS__;		\
			typedef	type (** const			cpp ## id)	__VA_ARGS__;		\
			typedef	type (**				pp ## id)	__VA_ARGS__;		\
			typedef	type (* volatile const	vcp ## id)	__VA_ARGS__;		\
			typedef	type (* volatile		vp ## id)	__VA_ARGS__;		\
			typedef	type (* const			cp ## id)	__VA_ARGS__;		\
			typedef	type (*					p ## id)	__VA_ARGS__

// Void and basic function pointer

#undef DECL_DERIVATE
#define DECL_DERIVATE(id)													\
			DECL_DERIVATE__CORE(id)
// /!\ Disable '&' reference support on 'void'
DECL_NUMERIC(void, Void);
DECL_TYPEDEF(struct, sVoid)
{ bB1				dummy[1]						// C++ doesn't allow empty array
;}	DECL_INSTANCE(struct, sVoid);
// /!\ Restore '&' reference support on 'void'
#undef DECL_DERIVATE
#define DECL_DERIVATE(id)													\
			DECL_DERIVATE__REF(id),											\
			DECL_DERIVATE__CORE(id)

DECL_NUMERIC(pVoid, hHandle);
DECL_NUMERIC(pVoid, HANDLE);						// For Windows(C)(R)TM compatibility

#define HANDLE_INVALID				((hHandle) -1)
#define HANDLE_ITSELF				((hHandle) -2)
#define HANDLE_ROOT					((hHandle) -3)
#define HANDLE_ANY					((hHandle) -4)

DECL_FUNCTION(Void, fVoid_Void, (Void));
DECL_FUNCTION(Void, fVoid_pVoid, (pVoid));
DECL_FUNCTION(nU32, fU32_Void, (Void));
DECL_FUNCTION(bB1, fB1_Void, (Void));
