// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HW9/Game/HWPlayerState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeHWPlayerState() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_APlayerState();
HW9_API UClass* Z_Construct_UClass_AHWPlayerState();
HW9_API UClass* Z_Construct_UClass_AHWPlayerState_NoRegister();
UPackage* Z_Construct_UPackage__Script_HW9();
// End Cross Module References

// Begin Class AHWPlayerState
void AHWPlayerState::StaticRegisterNativesAHWPlayerState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AHWPlayerState);
UClass* Z_Construct_UClass_AHWPlayerState_NoRegister()
{
	return AHWPlayerState::StaticClass();
}
struct Z_Construct_UClass_AHWPlayerState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Game/HWPlayerState.h" },
		{ "ModuleRelativePath", "Game/HWPlayerState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerName_MetaData[] = {
		{ "ModuleRelativePath", "Game/HWPlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentCount_MetaData[] = {
		{ "ModuleRelativePath", "Game/HWPlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxCount_MetaData[] = {
		{ "ModuleRelativePath", "Game/HWPlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_PlayerName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AHWPlayerState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_AHWPlayerState_Statics::NewProp_PlayerName = { "PlayerName", nullptr, (EPropertyFlags)0x0010000000000020, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AHWPlayerState, PlayerName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerName_MetaData), NewProp_PlayerName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AHWPlayerState_Statics::NewProp_CurrentCount = { "CurrentCount", nullptr, (EPropertyFlags)0x0010000000000020, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AHWPlayerState, CurrentCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentCount_MetaData), NewProp_CurrentCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AHWPlayerState_Statics::NewProp_MaxCount = { "MaxCount", nullptr, (EPropertyFlags)0x0010000000000020, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AHWPlayerState, MaxCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxCount_MetaData), NewProp_MaxCount_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AHWPlayerState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AHWPlayerState_Statics::NewProp_PlayerName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AHWPlayerState_Statics::NewProp_CurrentCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AHWPlayerState_Statics::NewProp_MaxCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AHWPlayerState_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AHWPlayerState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerState,
	(UObject* (*)())Z_Construct_UPackage__Script_HW9,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AHWPlayerState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AHWPlayerState_Statics::ClassParams = {
	&AHWPlayerState::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AHWPlayerState_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AHWPlayerState_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AHWPlayerState_Statics::Class_MetaDataParams), Z_Construct_UClass_AHWPlayerState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AHWPlayerState()
{
	if (!Z_Registration_Info_UClass_AHWPlayerState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AHWPlayerState.OuterSingleton, Z_Construct_UClass_AHWPlayerState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AHWPlayerState.OuterSingleton;
}
template<> HW9_API UClass* StaticClass<AHWPlayerState>()
{
	return AHWPlayerState::StaticClass();
}
void AHWPlayerState::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static const FName Name_PlayerName(TEXT("PlayerName"));
	static const FName Name_CurrentCount(TEXT("CurrentCount"));
	static const FName Name_MaxCount(TEXT("MaxCount"));
	const bool bIsValid = true
		&& Name_PlayerName == ClassReps[(int32)ENetFields_Private::PlayerName].Property->GetFName()
		&& Name_CurrentCount == ClassReps[(int32)ENetFields_Private::CurrentCount].Property->GetFName()
		&& Name_MaxCount == ClassReps[(int32)ENetFields_Private::MaxCount].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in AHWPlayerState"));
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AHWPlayerState);
AHWPlayerState::~AHWPlayerState() {}
// End Class AHWPlayerState

// Begin Registration
struct Z_CompiledInDeferFile_FID_HW9_Source_HW9_Game_HWPlayerState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AHWPlayerState, AHWPlayerState::StaticClass, TEXT("AHWPlayerState"), &Z_Registration_Info_UClass_AHWPlayerState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AHWPlayerState), 1729312981U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HW9_Source_HW9_Game_HWPlayerState_h_3569446843(TEXT("/Script/HW9"),
	Z_CompiledInDeferFile_FID_HW9_Source_HW9_Game_HWPlayerState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_HW9_Source_HW9_Game_HWPlayerState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
