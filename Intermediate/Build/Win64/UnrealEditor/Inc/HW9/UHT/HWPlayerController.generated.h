// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Game/HWPlayerController.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef HW9_HWPlayerController_generated_h
#error "HWPlayerController.generated.h already included, missing '#pragma once' in HWPlayerController.h"
#endif
#define HW9_HWPlayerController_generated_h

#define FID_HW9_Source_HW9_Game_HWPlayerController_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ServerRPCChat_Implementation(const FString& InChatMessageString); \
	virtual void ClientRPCChat_Implementation(const FString& InChatMessageString); \
	DECLARE_FUNCTION(execServerRPCChat); \
	DECLARE_FUNCTION(execClientRPCChat);


#define FID_HW9_Source_HW9_Game_HWPlayerController_h_13_CALLBACK_WRAPPERS
#define FID_HW9_Source_HW9_Game_HWPlayerController_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAHWPlayerController(); \
	friend struct Z_Construct_UClass_AHWPlayerController_Statics; \
public: \
	DECLARE_CLASS(AHWPlayerController, APlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/HW9"), NO_API) \
	DECLARE_SERIALIZER(AHWPlayerController) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		NotificationMessage=NETFIELD_REP_START, \
		NETFIELD_REP_END=NotificationMessage	}; \
	NO_API virtual void ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const override;


#define FID_HW9_Source_HW9_Game_HWPlayerController_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AHWPlayerController(AHWPlayerController&&); \
	AHWPlayerController(const AHWPlayerController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AHWPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AHWPlayerController); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AHWPlayerController) \
	NO_API virtual ~AHWPlayerController();


#define FID_HW9_Source_HW9_Game_HWPlayerController_h_10_PROLOG
#define FID_HW9_Source_HW9_Game_HWPlayerController_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HW9_Source_HW9_Game_HWPlayerController_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_HW9_Source_HW9_Game_HWPlayerController_h_13_CALLBACK_WRAPPERS \
	FID_HW9_Source_HW9_Game_HWPlayerController_h_13_INCLASS_NO_PURE_DECLS \
	FID_HW9_Source_HW9_Game_HWPlayerController_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HW9_API UClass* StaticClass<class AHWPlayerController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HW9_Source_HW9_Game_HWPlayerController_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
