// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HW9/Player/HWPawn.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeHWPawn() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_APawn();
HW9_API UClass* Z_Construct_UClass_AHWPawn();
HW9_API UClass* Z_Construct_UClass_AHWPawn_NoRegister();
UPackage* Z_Construct_UPackage__Script_HW9();
// End Cross Module References

// Begin Class AHWPawn
void AHWPawn::StaticRegisterNativesAHWPawn()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AHWPawn);
UClass* Z_Construct_UClass_AHWPawn_NoRegister()
{
	return AHWPawn::StaticClass();
}
struct Z_Construct_UClass_AHWPawn_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Player/HWPawn.h" },
		{ "ModuleRelativePath", "Player/HWPawn.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AHWPawn>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AHWPawn_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APawn,
	(UObject* (*)())Z_Construct_UPackage__Script_HW9,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AHWPawn_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AHWPawn_Statics::ClassParams = {
	&AHWPawn::StaticClass,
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
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AHWPawn_Statics::Class_MetaDataParams), Z_Construct_UClass_AHWPawn_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AHWPawn()
{
	if (!Z_Registration_Info_UClass_AHWPawn.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AHWPawn.OuterSingleton, Z_Construct_UClass_AHWPawn_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AHWPawn.OuterSingleton;
}
template<> HW9_API UClass* StaticClass<AHWPawn>()
{
	return AHWPawn::StaticClass();
}
AHWPawn::AHWPawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(AHWPawn);
AHWPawn::~AHWPawn() {}
// End Class AHWPawn

// Begin Registration
struct Z_CompiledInDeferFile_FID_HW9_Source_HW9_Player_HWPawn_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AHWPawn, AHWPawn::StaticClass, TEXT("AHWPawn"), &Z_Registration_Info_UClass_AHWPawn, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AHWPawn), 1326304054U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HW9_Source_HW9_Player_HWPawn_h_3625766396(TEXT("/Script/HW9"),
	Z_CompiledInDeferFile_FID_HW9_Source_HW9_Player_HWPawn_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_HW9_Source_HW9_Player_HWPawn_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
