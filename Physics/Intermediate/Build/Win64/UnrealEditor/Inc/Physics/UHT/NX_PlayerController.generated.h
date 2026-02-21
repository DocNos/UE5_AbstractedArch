// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NX_PlayerController.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PHYSICS_NX_PlayerController_generated_h
#error "NX_PlayerController.generated.h already included, missing '#pragma once' in NX_PlayerController.h"
#endif
#define PHYSICS_NX_PlayerController_generated_h

#define FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesANX_PlayerController(); \
	friend struct Z_Construct_UClass_ANX_PlayerController_Statics; \
public: \
	DECLARE_CLASS(ANX_PlayerController, APlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Physics"), NO_API) \
	DECLARE_SERIALIZER(ANX_PlayerController)


#define FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ANX_PlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ANX_PlayerController(ANX_PlayerController&&); \
	ANX_PlayerController(const ANX_PlayerController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANX_PlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANX_PlayerController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ANX_PlayerController) \
	NO_API virtual ~ANX_PlayerController();


#define FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h_12_PROLOG
#define FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h_15_INCLASS_NO_PURE_DECLS \
	FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PHYSICS_API UClass* StaticClass<class ANX_PlayerController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
