// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NX_GameInstance_Subsystem.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PHYSICS_NX_GameInstance_Subsystem_generated_h
#error "NX_GameInstance_Subsystem.generated.h already included, missing '#pragma once' in NX_GameInstance_Subsystem.h"
#endif
#define PHYSICS_NX_GameInstance_Subsystem_generated_h

#define FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNX_GameInstance_Subsystem(); \
	friend struct Z_Construct_UClass_UNX_GameInstance_Subsystem_Statics; \
public: \
	DECLARE_CLASS(UNX_GameInstance_Subsystem, UGameInstanceSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Physics"), NO_API) \
	DECLARE_SERIALIZER(UNX_GameInstance_Subsystem)


#define FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNX_GameInstance_Subsystem(); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UNX_GameInstance_Subsystem(UNX_GameInstance_Subsystem&&); \
	UNX_GameInstance_Subsystem(const UNX_GameInstance_Subsystem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNX_GameInstance_Subsystem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNX_GameInstance_Subsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UNX_GameInstance_Subsystem) \
	NO_API virtual ~UNX_GameInstance_Subsystem();


#define FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h_12_PROLOG
#define FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h_15_INCLASS_NO_PURE_DECLS \
	FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PHYSICS_API UClass* StaticClass<class UNX_GameInstance_Subsystem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
