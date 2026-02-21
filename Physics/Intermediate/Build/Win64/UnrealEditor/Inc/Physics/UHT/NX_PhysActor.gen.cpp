// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Physics/NX_PhysActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNX_PhysActor() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
PHYSICS_API UClass* Z_Construct_UClass_ANX_PhysActor();
PHYSICS_API UClass* Z_Construct_UClass_ANX_PhysActor_NoRegister();
UPackage* Z_Construct_UPackage__Script_Physics();
// End Cross Module References

// Begin Class ANX_PhysActor
void ANX_PhysActor::StaticRegisterNativesANX_PhysActor()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ANX_PhysActor);
UClass* Z_Construct_UClass_ANX_PhysActor_NoRegister()
{
	return ANX_PhysActor::StaticClass();
}
struct Z_Construct_UClass_ANX_PhysActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "NX_PhysActor.h" },
		{ "ModuleRelativePath", "NX_PhysActor.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANX_PhysActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ANX_PhysActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Physics,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ANX_PhysActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ANX_PhysActor_Statics::ClassParams = {
	&ANX_PhysActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ANX_PhysActor_Statics::Class_MetaDataParams), Z_Construct_UClass_ANX_PhysActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ANX_PhysActor()
{
	if (!Z_Registration_Info_UClass_ANX_PhysActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ANX_PhysActor.OuterSingleton, Z_Construct_UClass_ANX_PhysActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ANX_PhysActor.OuterSingleton;
}
template<> PHYSICS_API UClass* StaticClass<ANX_PhysActor>()
{
	return ANX_PhysActor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ANX_PhysActor);
ANX_PhysActor::~ANX_PhysActor() {}
// End Class ANX_PhysActor

// Begin Registration
struct Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ANX_PhysActor, ANX_PhysActor::StaticClass, TEXT("ANX_PhysActor"), &Z_Registration_Info_UClass_ANX_PhysActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ANX_PhysActor), 3235246229U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h_3172904546(TEXT("/Script/Physics"),
	Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID__Projects_Phys_Physics_Source_Physics_NX_PhysActor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
