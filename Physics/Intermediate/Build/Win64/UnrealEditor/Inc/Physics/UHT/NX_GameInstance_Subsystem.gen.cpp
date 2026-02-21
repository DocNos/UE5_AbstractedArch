// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Physics/NX_GameInstance_Subsystem.h"
#include "Runtime/Engine/Classes/Engine/GameInstance.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNX_GameInstance_Subsystem() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem();
PHYSICS_API UClass* Z_Construct_UClass_UNX_GameInstance_Subsystem();
PHYSICS_API UClass* Z_Construct_UClass_UNX_GameInstance_Subsystem_NoRegister();
UPackage* Z_Construct_UPackage__Script_Physics();
// End Cross Module References

// Begin Class UNX_GameInstance_Subsystem
void UNX_GameInstance_Subsystem::StaticRegisterNativesUNX_GameInstance_Subsystem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNX_GameInstance_Subsystem);
UClass* Z_Construct_UClass_UNX_GameInstance_Subsystem_NoRegister()
{
	return UNX_GameInstance_Subsystem::StaticClass();
}
struct Z_Construct_UClass_UNX_GameInstance_Subsystem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "NX_GameInstance_Subsystem.h" },
		{ "ModuleRelativePath", "NX_GameInstance_Subsystem.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNX_GameInstance_Subsystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UNX_GameInstance_Subsystem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstanceSubsystem,
	(UObject* (*)())Z_Construct_UPackage__Script_Physics,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNX_GameInstance_Subsystem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UNX_GameInstance_Subsystem_Statics::ClassParams = {
	&UNX_GameInstance_Subsystem::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNX_GameInstance_Subsystem_Statics::Class_MetaDataParams), Z_Construct_UClass_UNX_GameInstance_Subsystem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UNX_GameInstance_Subsystem()
{
	if (!Z_Registration_Info_UClass_UNX_GameInstance_Subsystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNX_GameInstance_Subsystem.OuterSingleton, Z_Construct_UClass_UNX_GameInstance_Subsystem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UNX_GameInstance_Subsystem.OuterSingleton;
}
template<> PHYSICS_API UClass* StaticClass<UNX_GameInstance_Subsystem>()
{
	return UNX_GameInstance_Subsystem::StaticClass();
}
UNX_GameInstance_Subsystem::UNX_GameInstance_Subsystem() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UNX_GameInstance_Subsystem);
UNX_GameInstance_Subsystem::~UNX_GameInstance_Subsystem() {}
// End Class UNX_GameInstance_Subsystem

// Begin Registration
struct Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNX_GameInstance_Subsystem, UNX_GameInstance_Subsystem::StaticClass, TEXT("UNX_GameInstance_Subsystem"), &Z_Registration_Info_UClass_UNX_GameInstance_Subsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNX_GameInstance_Subsystem), 272465848U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h_1540242917(TEXT("/Script/Physics"),
	Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_Subsystem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
