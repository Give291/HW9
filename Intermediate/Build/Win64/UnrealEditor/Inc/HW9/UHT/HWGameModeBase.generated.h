// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Game/HWGameModeBase.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef HW9_HWGameModeBase_generated_h
#error "HWGameModeBase.generated.h already included, missing '#pragma once' in HWGameModeBase.h"
#endif
#define HW9_HWGameModeBase_generated_h

#define FID_HW9_Source_HW9_Game_HWGameModeBase_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAHWGameModeBase(); \
	friend struct Z_Construct_UClass_AHWGameModeBase_Statics; \
public: \
	DECLARE_CLASS(AHWGameModeBase, AGameModeBase, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/HW9"), NO_API) \
	DECLARE_SERIALIZER(AHWGameModeBase)


#define FID_HW9_Source_HW9_Game_HWGameModeBase_h_12_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AHWGameModeBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AHWGameModeBase(AHWGameModeBase&&); \
	AHWGameModeBase(const AHWGameModeBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AHWGameModeBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AHWGameModeBase); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AHWGameModeBase) \
	NO_API virtual ~AHWGameModeBase();


#define FID_HW9_Source_HW9_Game_HWGameModeBase_h_9_PROLOG
#define FID_HW9_Source_HW9_Game_HWGameModeBase_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_HW9_Source_HW9_Game_HWGameModeBase_h_12_INCLASS_NO_PURE_DECLS \
	FID_HW9_Source_HW9_Game_HWGameModeBase_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HW9_API UClass* StaticClass<class AHWGameModeBase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_HW9_Source_HW9_Game_HWGameModeBase_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
