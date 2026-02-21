// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Physics/NX_GameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNX_GameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
PHYSICS_API UClass* Z_Construct_UClass_ANX_GameMode();
PHYSICS_API UClass* Z_Construct_UClass_ANX_GameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_Physics();
// End Cross Module References

// Begin Class ANX_GameMode
void ANX_GameMode::StaticRegisterNativesANX_GameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ANX_GameMode);
UClass* Z_Construct_UClass_ANX_GameMode_NoRegister()
{
	return ANX_GameMode::StaticClass();
}
struct Z_Construct_UClass_ANX_GameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "NX_GameMode.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "NX_GameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANX_GameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ANX_GameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Physics,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANX_GameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ANX_GameMode_Statics::ClassParams = {
	&ANX_GameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANX_GameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ANX_GameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ANX_GameMode()
{
	if (!Z_Registration_Info_UClass_ANX_GameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANX_GameMode.OuterSingleton, Z_Construct_UClass_ANX_GameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ANX_GameMode.OuterSingleton;
}
template<> PHYSICS_API UClass* StaticClass<ANX_GameMode>()
{
	return ANX_GameMode::StaticClass();
}
ANX_GameMode::ANX_GameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ANX_GameMode);
ANX_GameMode::~ANX_GameMode() {}
// End Class ANX_GameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANX_GameMode, ANX_GameMode::StaticClass, TEXT("ANX_GameMode"), &Z_Registration_Info_UClass_ANX_GameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANX_GameMode), 812480036U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameMode_h_2959371637(TEXT("/Script/Physics"),
	Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_GameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
