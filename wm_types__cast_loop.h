///
/// \file		wm_types__cast_loop.h
/// \brief		casting macros for loop function
/// \version	20220523
/// /company	wenuam
/// \author		David KOCH (wenuam)
/// /tabs		tab (4 spaces)
/// /cp			UTF-8 (no BOM)
///

// Looping

#if !defined(FOR_EACH_INC)
	#define FOR_EACH_INC(var, val)											\
				for (var = 0; var < val; var += 1)
#endif // !defined(FOR_EACH_INC)

#if !defined(FOR_EACH_DEC)
	#define FOR_EACH_DEC(var, val)											\
				for (var = val - 1; 0 <= var; var -= 1)
#endif // !defined(FOR_EACH_DEC)

#if !defined(FOR_EACH_PTR)
	#define FOR_EACH_PTR(var, val, nxt)										\
				for (var = val; NULL != var; var = nxt)
#endif // !defined(FOR_EACH_PTR)

#if !defined(FOR_EACH)
	#define FOR_EACH(var, max)												\
				FOR_EACH_INC(var, max)
#endif // !defined(FOR_EACH)
