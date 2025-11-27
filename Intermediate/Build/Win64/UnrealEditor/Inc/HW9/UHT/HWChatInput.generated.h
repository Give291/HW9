// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/HWChatInput.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef HW9_HWChatInput_generated_h
#error "HWChatInput.generated.h already included, missing '#pragma once' in HWChatInput.h"
#endif
#define HW9_HWChatInput_generated_h

#define FID_HW9_Source_HW9_UI_HWChatInput_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnTextCommutted);


#define FID_HW9_Source_HW9_UI_HWChatInput_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUHWChatInput(); \
	friend struct Z_Construct_UClass_UHWChatInput_Statics; \
public: \
	DECLARE_CLASS(UHWChatInput, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/HW9"), NO_API) \
	DECLARE_SERIALIZER(UHWChatInput)


#define FID_HW9_Source_HW9_UI_HWChatInput_h_12_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UHWChatInput(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UHWChatInput(UHWChatInput&&); \
	UHWChatInput(const UHWChatInput&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UHWChatInput); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UHWChatInput); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UHWChatInput) \
	NO_API virtual ~UHWChatInput();


#define FID_HW9_Source_HW9_UI_HWChatInput_h_9_PROLOG
#define FID_HW9_Source_HW9_UI_HWChatInput_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HW9_Source_HW9_UI_HWChatInput_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HW9_Source_HW9_UI_HWChatInput_h_12_INCLASS_NO_PURE_DECLS \
	FID_HW9_Source_HW9_UI_HWChatInput_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HW9_API UClass* StaticClass<class UHWChatInput>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HW9_Source_HW9_UI_HWChatInput_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
