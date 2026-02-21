// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "NX_PhysActor.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PHYSICS_NX_PhysActor_generated_h
#error "NX_PhysActor.generated.h already included, missing '#pragma once' in NX_PhysActor.h"
#endif
#define PHYSICS_NX_PhysActor_generated_h

#define FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesANX_PhysActor(); \
	friend struct Z_Construct_UClass_ANX_PhysActor_Statics; \
public: \
	DECLARE_CLASS(ANX_PhysActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Physics"), NO_API) \
	DECLARE_SERIALIZER(ANX_PhysActor)


#define FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ANX_PhysActor(ANX_PhysActor&&); \
	ANX_PhysActor(const ANX_PhysActor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ANX_PhysActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ANX_PhysActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ANX_PhysActor) \
	NO_API virtual ~ANX_PhysActor();


#define FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h_9_PROLOG
#define FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h_12_INCLASS_NO_PURE_DECLS \
	FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PHYSICS_API UClass* StaticClass<class ANX_PhysActor>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
