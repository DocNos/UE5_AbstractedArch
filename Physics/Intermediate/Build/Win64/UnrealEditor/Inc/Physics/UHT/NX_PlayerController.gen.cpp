// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Physics/NX_PlayerController.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNX_PlayerController() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_APlayerController();
PHYSICS_API UClass* Z_Construct_UClass_ANX_PlayerController();
PHYSICS_API UClass* Z_Construct_UClass_ANX_PlayerController_NoRegister();
UPackage* Z_Construct_UPackage__Script_Physics();
// End Cross Module References

// Begin Class ANX_PlayerController
void ANX_PlayerController::StaticRegisterNativesANX_PlayerController()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ANX_PlayerController);
UClass* Z_Construct_UClass_ANX_PlayerController_NoRegister()
{
	return ANX_PlayerController::StaticClass();
}
struct Z_Construct_UClass_ANX_PlayerController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "NX_PlayerController.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "NX_PlayerController.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANX_PlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ANX_PlayerController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_Physics,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANX_PlayerController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ANX_PlayerController_Statics::ClassParams = {
	&ANX_PlayerController::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANX_PlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_ANX_PlayerController_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ANX_PlayerController()
{
	if (!Z_Registration_Info_UClass_ANX_PlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANX_PlayerController.OuterSingleton, Z_Construct_UClass_ANX_PlayerController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ANX_PlayerController.OuterSingleton;
}
template<> PHYSICS_API UClass* StaticClass<ANX_PlayerController>()
{
	return ANX_PlayerController::StaticClass();
}
ANX_PlayerController::ANX_PlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ANX_PlayerController);
ANX_PlayerController::~ANX_PlayerController() {}
// End Class ANX_PlayerController

// Begin Registration
struct Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANX_PlayerController, ANX_PlayerController::StaticClass, TEXT("ANX_PlayerController"), &Z_Registration_Info_UClass_ANX_PlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANX_PlayerController), 4153731541U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h_1700006535(TEXT("/Script/Physics"),
	Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_PlayerController_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
