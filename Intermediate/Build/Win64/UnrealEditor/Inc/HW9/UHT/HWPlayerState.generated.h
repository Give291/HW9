// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Game/HWPlayerState.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef HW9_HWPlayerState_generated_h
#error "HWPlayerState.generated.h already included, missing '#pragma once' in HWPlayerState.h"
#endif
#define HW9_HWPlayerState_generated_h

#define FID_HW9_Source_HW9_Game_HWPlayerState_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAHWPlayerState(); \
	friend struct Z_Construct_UClass_AHWPlayerState_Statics; \
public: \
	DECLARE_CLASS(AHWPlayerState, APlayerState, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/HW9"), NO_API) \
	DECLARE_SERIALIZER(AHWPlayerState) \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		PlayerName=NETFIELD_REP_START, \
		CurrentCount, \
		MaxCount, \
		NETFIELD_REP_END=MaxCount	}; \
	NO_API virtual void ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const override;


#define FID_HW9_Source_HW9_Game_HWPlayerState_h_11_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AHWPlayerState(AHWPlayerState&&); \
	AHWPlayerState(const AHWPlayerState&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AHWPlayerState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AHWPlayerState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AHWPlayerState) \
	NO_API virtual ~AHWPlayerState();


#define FID_HW9_Source_HW9_Game_HWPlayerState_h_8_PROLOG
#define FID_HW9_Source_HW9_Game_HWPlayerState_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HW9_Source_HW9_Game_HWPlayerState_h_11_INCLASS_NO_PURE_DECLS \
	FID_HW9_Source_HW9_Game_HWPlayerState_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HW9_API UClass* StaticClass<class AHWPlayerState>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HW9_Source_HW9_Game_HWPlayerState_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
