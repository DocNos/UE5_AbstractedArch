// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NX_GameInstance.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PHYSICS_NX_GameInstance_generated_h
#error "NX_GameInstance.generated.h already included, missing '#pragma once' in NX_GameInstance.h"
#endif
#define PHYSICS_NX_GameInstance_generated_h

#define FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNX_GameInstance(); \
	friend struct Z_Construct_UClass_UNX_GameInstance_Statics; \
public: \
	DECLARE_CLASS(UNX_GameInstance, UGameInstance, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/Physics"), NO_API) \
	DECLARE_SERIALIZER(UNX_GameInstance)


#define FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNX_GameInstance(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UNX_GameInstance(UNX_GameInstance&&); \
	UNX_GameInstance(const UNX_GameInstance&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNX_GameInstance); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNX_GameInstance); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNX_GameInstance) \
	NO_API virtual ~UNX_GameInstance();


#define FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h_12_PROLOG
#define FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h_15_INCLASS_NO_PURE_DECLS \
	FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PHYSICS_API UClass* StaticClass<class UNX_GameInstance>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
