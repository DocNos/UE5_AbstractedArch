// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NX_Gamestate.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PHYSICS_NX_Gamestate_generated_h
#error "NX_Gamestate.generated.h already included, missing '#pragma once' in NX_Gamestate.h"
#endif
#define PHYSICS_NX_Gamestate_generated_h

#define FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesANX_Gamestate(); \
	friend struct Z_Construct_UClass_ANX_Gamestate_Statics; \
public: \
	DECLARE_CLASS(ANX_Gamestate, AGameStateBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Physics"), NO_API) \
	DECLARE_SERIALIZER(ANX_Gamestate)


#define FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ANX_Gamestate(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ANX_Gamestate(ANX_Gamestate&&); \
	ANX_Gamestate(const ANX_Gamestate&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANX_Gamestate); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANX_Gamestate); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ANX_Gamestate) \
	NO_API virtual ~ANX_Gamestate();


#define FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h_12_PROLOG
#define FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h_15_INCLASS_NO_PURE_DECLS \
	FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PHYSICS_API UClass* StaticClass<class ANX_Gamestate>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
