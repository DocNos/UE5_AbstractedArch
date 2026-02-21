// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Physics/NX_GameInstance.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNX_GameInstance() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UGameInstance();
PHYSICS_API UClass* Z_Construct_UClass_UNX_GameInstance();
PHYSICS_API UClass* Z_Construct_UClass_UNX_GameInstance_NoRegister();
UPackage* Z_Construct_UPackage__Script_Physics();
// End Cross Module References

// Begin Class UNX_GameInstance
void UNX_GameInstance::StaticRegisterNativesUNX_GameInstance()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNX_GameInstance);
UClass* Z_Construct_UClass_UNX_GameInstance_NoRegister()
{
	return UNX_GameInstance::StaticClass();
}
struct Z_Construct_UClass_UNX_GameInstance_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "NX_GameInstance.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "NX_GameInstance.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNX_GameInstance>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UNX_GameInstance_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstance,
	(UObject* (*)())Z_Construct_UPackage__Script_Physics,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNX_GameInstance_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UNX_GameInstance_Statics::ClassParams = {
	&UNX_GameInstance::StaticClass,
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
	0x009000A8u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNX_GameInstance_Statics::Class_MetaDataParams), Z_Construct_UClass_UNX_GameInstance_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UNX_GameInstance()
{
	if (!Z_Registration_Info_UClass_UNX_GameInstance.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNX_GameInstance.OuterSingleton, Z_Construct_UClass_UNX_GameInstance_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UNX_GameInstance.OuterSingleton;
}
template<> PHYSICS_API UClass* StaticClass<UNX_GameInstance>()
{
	return UNX_GameInstance::StaticClass();
}
UNX_GameInstance::UNX_GameInstance(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UNX_GameInstance);
UNX_GameInstance::~UNX_GameInstance() {}
// End Class UNX_GameInstance

// Begin Registration
struct Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNX_GameInstance, UNX_GameInstance::StaticClass, TEXT("UNX_GameInstance"), &Z_Registration_Info_UClass_UNX_GameInstance, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNX_GameInstance), 430219052U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h_3575504458(TEXT("/Script/Physics"),
	Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameInstance_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
