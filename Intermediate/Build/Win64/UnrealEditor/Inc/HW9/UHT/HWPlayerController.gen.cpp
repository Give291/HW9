// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "HW9/Game/HWPlayerController.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeHWPlayerController() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_APlayerController();
HW9_API UClass* Z_Construct_UClass_AHWPlayerController();
HW9_API UClass* Z_Construct_UClass_AHWPlayerController_NoRegister();
HW9_API UClass* Z_Construct_UClass_UHWChatInput_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget_NoRegister();
UPackage* Z_Construct_UPackage__Script_HW9();
// End Cross Module References

// Begin Class AHWPlayerController Function ClientRPCChat
struct HWPlayerController_eventClientRPCChat_Parms
{
	FString InChatMessageString;
};
static const FName NAME_AHWPlayerController_ClientRPCChat = FName(TEXT("ClientRPCChat"));
void AHWPlayerController::ClientRPCChat(const FString& InChatMessageString)
{
	HWPlayerController_eventClientRPCChat_Parms Parms;
	Parms.InChatMessageString=InChatMessageString;
	UFunction* Func = FindFunctionChecked(NAME_AHWPlayerController_ClientRPCChat);
	ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Game/HWPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InChatMessageString_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_InChatMessageString;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics::NewProp_InChatMessageString = { "InChatMessageString", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HWPlayerController_eventClientRPCChat_Parms, InChatMessageString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InChatMessageString_MetaData), NewProp_InChatMessageString_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics::NewProp_InChatMessageString,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AHWPlayerController, nullptr, "ClientRPCChat", nullptr, nullptr, Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics::PropPointers), sizeof(HWPlayerController_eventClientRPCChat_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics::Function_MetaDataParams), Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics::Function_MetaDataParams) };
static_assert(sizeof(HWPlayerController_eventClientRPCChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AHWPlayerController_ClientRPCChat()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AHWPlayerController_ClientRPCChat_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AHWPlayerController::execClientRPCChat)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InChatMessageString);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ClientRPCChat_Implementation(Z_Param_InChatMessageString);
	P_NATIVE_END;
}
// End Class AHWPlayerController Function ClientRPCChat

// Begin Class AHWPlayerController Function ServerRPCChat
struct HWPlayerController_eventServerRPCChat_Parms
{
	FString InChatMessageString;
};
static const FName NAME_AHWPlayerController_ServerRPCChat = FName(TEXT("ServerRPCChat"));
void AHWPlayerController::ServerRPCChat(const FString& InChatMessageString)
{
	HWPlayerController_eventServerRPCChat_Parms Parms;
	Parms.InChatMessageString=InChatMessageString;
	UFunction* Func = FindFunctionChecked(NAME_AHWPlayerController_ServerRPCChat);
	ProcessEvent(Func,&Parms);
}
struct Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Game/HWPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InChatMessageString_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_InChatMessageString;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics::NewProp_InChatMessageString = { "InChatMessageString", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(HWPlayerController_eventServerRPCChat_Parms, InChatMessageString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InChatMessageString_MetaData), NewProp_InChatMessageString_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics::NewProp_InChatMessageString,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AHWPlayerController, nullptr, "ServerRPCChat", nullptr, nullptr, Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics::PropPointers), sizeof(HWPlayerController_eventServerRPCChat_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00220CC0, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics::Function_MetaDataParams), Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics::Function_MetaDataParams) };
static_assert(sizeof(HWPlayerController_eventServerRPCChat_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AHWPlayerController_ServerRPCChat()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AHWPlayerController_ServerRPCChat_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AHWPlayerController::execServerRPCChat)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InChatMessageString);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ServerRPCChat_Implementation(Z_Param_InChatMessageString);
	P_NATIVE_END;
}
// End Class AHWPlayerController Function ServerRPCChat

// Begin Class AHWPlayerController
void AHWPlayerController::StaticRegisterNativesAHWPlayerController()
{
	UClass* Class = AHWPlayerController::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ClientRPCChat", &AHWPlayerController::execClientRPCChat },
		{ "ServerRPCChat", &AHWPlayerController::execServerRPCChat },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AHWPlayerController);
UClass* Z_Construct_UClass_AHWPlayerController_NoRegister()
{
	return AHWPlayerController::StaticClass();
}
struct Z_Construct_UClass_AHWPlayerController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "Game/HWPlayerController.h" },
		{ "ModuleRelativePath", "Game/HWPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NotificationMessage_MetaData[] = {
		{ "Category", "HWPlayerController" },
		{ "ModuleRelativePath", "Game/HWPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatInputClass_MetaData[] = {
		{ "Category", "HWPlayerController" },
		{ "ModuleRelativePath", "Game/HWPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChatInputInstance_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Game/HWPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NotificationWidgetClass_MetaData[] = {
		{ "Category", "HWPlayerController" },
		{ "ModuleRelativePath", "Game/HWPlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NotificationWidgetInstance_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Game/HWPlayerController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FTextPropertyParams NewProp_NotificationMessage;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ChatInputClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ChatInputInstance;
	static const UECodeGen_Private::FClassPropertyParams NewProp_NotificationWidgetClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NotificationWidgetInstance;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AHWPlayerController_ClientRPCChat, "ClientRPCChat" }, // 3170016119
		{ &Z_Construct_UFunction_AHWPlayerController_ServerRPCChat, "ServerRPCChat" }, // 3959222570
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AHWPlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_AHWPlayerController_Statics::NewProp_NotificationMessage = { "NotificationMessage", nullptr, (EPropertyFlags)0x0010000000000034, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AHWPlayerController, NotificationMessage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NotificationMessage_MetaData), NewProp_NotificationMessage_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AHWPlayerController_Statics::NewProp_ChatInputClass = { "ChatInputClass", nullptr, (EPropertyFlags)0x0024080000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AHWPlayerController, ChatInputClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UHWChatInput_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatInputClass_MetaData), NewProp_ChatInputClass_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AHWPlayerController_Statics::NewProp_ChatInputInstance = { "ChatInputInstance", nullptr, (EPropertyFlags)0x0124080000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AHWPlayerController, ChatInputInstance), Z_Construct_UClass_UHWChatInput_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChatInputInstance_MetaData), NewProp_ChatInputInstance_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AHWPlayerController_Statics::NewProp_NotificationWidgetClass = { "NotificationWidgetClass", nullptr, (EPropertyFlags)0x0024080000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AHWPlayerController, NotificationWidgetClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NotificationWidgetClass_MetaData), NewProp_NotificationWidgetClass_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AHWPlayerController_Statics::NewProp_NotificationWidgetInstance = { "NotificationWidgetInstance", nullptr, (EPropertyFlags)0x0124080000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AHWPlayerController, NotificationWidgetInstance), Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NotificationWidgetInstance_MetaData), NewProp_NotificationWidgetInstance_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AHWPlayerController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AHWPlayerController_Statics::NewProp_NotificationMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AHWPlayerController_Statics::NewProp_ChatInputClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AHWPlayerController_Statics::NewProp_ChatInputInstance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AHWPlayerController_Statics::NewProp_NotificationWidgetClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AHWPlayerController_Statics::NewProp_NotificationWidgetInstance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AHWPlayerController_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AHWPlayerController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_HW9,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AHWPlayerController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AHWPlayerController_Statics::ClassParams = {
	&AHWPlayerController::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AHWPlayerController_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AHWPlayerController_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AHWPlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_AHWPlayerController_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AHWPlayerController()
{
	if (!Z_Registration_Info_UClass_AHWPlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AHWPlayerController.OuterSingleton, Z_Construct_UClass_AHWPlayerController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AHWPlayerController.OuterSingleton;
}
template<> HW9_API UClass* StaticClass<AHWPlayerController>()
{
	return AHWPlayerController::StaticClass();
}
void AHWPlayerController::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static const FName Name_NotificationMessage(TEXT("NotificationMessage"));
	const bool bIsValid = true
		&& Name_NotificationMessage == ClassReps[(int32)ENetFields_Private::NotificationMessage].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in AHWPlayerController"));
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AHWPlayerController);
AHWPlayerController::~AHWPlayerController() {}
// End Class AHWPlayerController

// Begin Registration
struct Z_CompiledInDeferFile_FID_HW9_Source_HW9_Game_HWPlayerController_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AHWPlayerController, AHWPlayerController::StaticClass, TEXT("AHWPlayerController"), &Z_Registration_Info_UClass_AHWPlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AHWPlayerController), 2348714995U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HW9_Source_HW9_Game_HWPlayerController_h_1780855076(TEXT("/Script/HW9"),
	Z_CompiledInDeferFile_FID_HW9_Source_HW9_Game_HWPlayerController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_HW9_Source_HW9_Game_HWPlayerController_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
