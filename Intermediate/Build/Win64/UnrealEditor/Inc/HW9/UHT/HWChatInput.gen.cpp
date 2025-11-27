// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HW9/UI/HWChatInput.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeHWChatInput() {}

// Begin Cross Module References
HW9_API UClass* Z_Construct_UClass_UHWChatInput();
HW9_API UClass* Z_Construct_UClass_UHWChatInput_NoRegister();
SLATECORE_API UEnum* Z_Construct_UEnum_SlateCore_ETextCommit();
UMG_API UClass* Z_Construct_UClass_UEditableTextBox_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_HW9();
// End Cross Module References

// Begin Class UHWChatInput Function OnTextCommutted
struct Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics
{
	struct HWChatInput_eventOnTextCommutted_Parms
	{
		FText Text;
		TEnumAsByte<ETextCommit::Type> CommitMethod;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "UI/HWChatInput.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FTextPropertyParams NewProp_Text;
	static const UECodeGen_Private::FBytePropertyParams NewProp_CommitMethod;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HWChatInput_eventOnTextCommutted_Parms, Text), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Text_MetaData), NewProp_Text_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::NewProp_CommitMethod = { "CommitMethod", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HWChatInput_eventOnTextCommutted_Parms, CommitMethod), Z_Construct_UEnum_SlateCore_ETextCommit, METADATA_PARAMS(0, nullptr) }; // 1817921380
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::NewProp_Text,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::NewProp_CommitMethod,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UHWChatInput, nullptr, "OnTextCommutted", nullptr, nullptr, Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::PropPointers), sizeof(Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::HWChatInput_eventOnTextCommutted_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::Function_MetaDataParams), Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::HWChatInput_eventOnTextCommutted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UHWChatInput_OnTextCommutted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UHWChatInput_OnTextCommutted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UHWChatInput::execOnTextCommutted)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_Text);
	P_GET_PROPERTY(FByteProperty,Z_Param_CommitMethod);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnTextCommutted(Z_Param_Out_Text,ETextCommit::Type(Z_Param_CommitMethod));
	P_NATIVE_END;
}
// End Class UHWChatInput Function OnTextCommutted

// Begin Class UHWChatInput
void UHWChatInput::StaticRegisterNativesUHWChatInput()
{
	UClass* Class = UHWChatInput::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnTextCommutted", &UHWChatInput::execOnTextCommutted },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UHWChatInput);
UClass* Z_Construct_UClass_UHWChatInput_NoRegister()
{
	return UHWChatInput::StaticClass();
}
struct Z_Construct_UClass_UHWChatInput_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "UI/HWChatInput.h" },
		{ "ModuleRelativePath", "UI/HWChatInput.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatInput_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "UI/HWChatInput.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatInput;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UHWChatInput_OnTextCommutted, "OnTextCommutted" }, // 77866954
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UHWChatInput>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UHWChatInput_Statics::NewProp_ChatInput = { "ChatInput", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UHWChatInput, ChatInput), Z_Construct_UClass_UEditableTextBox_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatInput_MetaData), NewProp_ChatInput_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UHWChatInput_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UHWChatInput_Statics::NewProp_ChatInput,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UHWChatInput_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UHWChatInput_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_HW9,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UHWChatInput_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UHWChatInput_Statics::ClassParams = {
	&UHWChatInput::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UHWChatInput_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UHWChatInput_Statics::PropPointers),
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UHWChatInput_Statics::Class_MetaDataParams), Z_Construct_UClass_UHWChatInput_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UHWChatInput()
{
	if (!Z_Registration_Info_UClass_UHWChatInput.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UHWChatInput.OuterSingleton, Z_Construct_UClass_UHWChatInput_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UHWChatInput.OuterSingleton;
}
template<> HW9_API UClass* StaticClass<UHWChatInput>()
{
	return UHWChatInput::StaticClass();
}
UHWChatInput::UHWChatInput(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UHWChatInput);
UHWChatInput::~UHWChatInput() {}
// End Class UHWChatInput

// Begin Registration
struct Z_CompiledInDeferFile_FID_HW9_Source_HW9_UI_HWChatInput_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UHWChatInput, UHWChatInput::StaticClass, TEXT("UHWChatInput"), &Z_Registration_Info_UClass_UHWChatInput, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UHWChatInput), 1597802544U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HW9_Source_HW9_UI_HWChatInput_h_1592534886(TEXT("/Script/HW9"),
	Z_CompiledInDeferFile_FID_HW9_Source_HW9_UI_HWChatInput_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_HW9_Source_HW9_UI_HWChatInput_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
