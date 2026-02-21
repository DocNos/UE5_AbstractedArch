// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Physics/NX_Gamestate.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNX_Gamestate() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameStateBase();
PHYSICS_API UClass* Z_Construct_UClass_ANX_Gamestate();
PHYSICS_API UClass* Z_Construct_UClass_ANX_Gamestate_NoRegister();
UPackage* Z_Construct_UPackage__Script_Physics();
// End Cross Module References

// Begin Class ANX_Gamestate
void ANX_Gamestate::StaticRegisterNativesANX_Gamestate()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ANX_Gamestate);
UClass* Z_Construct_UClass_ANX_Gamestate_NoRegister()
{
	return ANX_Gamestate::StaticClass();
}
struct Z_Construct_UClass_ANX_Gamestate_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "NX_Gamestate.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "NX_Gamestate.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANX_Gamestate>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ANX_Gamestate_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameStateBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Physics,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANX_Gamestate_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ANX_Gamestate_Statics::ClassParams = {
	&ANX_Gamestate::StaticClass,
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
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANX_Gamestate_Statics::Class_MetaDataParams), Z_Construct_UClass_ANX_Gamestate_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ANX_Gamestate()
{
	if (!Z_Registration_Info_UClass_ANX_Gamestate.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANX_Gamestate.OuterSingleton, Z_Construct_UClass_ANX_Gamestate_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ANX_Gamestate.OuterSingleton;
}
template<> PHYSICS_API UClass* StaticClass<ANX_Gamestate>()
{
	return ANX_Gamestate::StaticClass();
}
ANX_Gamestate::ANX_Gamestate(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ANX_Gamestate);
ANX_Gamestate::~ANX_Gamestate() {}
// End Class ANX_Gamestate

// Begin Registration
struct Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANX_Gamestate, ANX_Gamestate::StaticClass, TEXT("ANX_Gamestate"), &Z_Registration_Info_UClass_ANX_Gamestate, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANX_Gamestate), 1218872653U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h_982951877(TEXT("/Script/Physics"),
	Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_Gamestate_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
