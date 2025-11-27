#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "HWPlayerState.generated.h"


UCLASS()
class HW9_API AHWPlayerState : public APlayerState
{
	GENERATED_BODY()
	

public:
	UPROPERTY(Replicated)
	FString PlayerName;

	AHWPlayerState();

	virtual void GetLifetimeReplicatedProps(TArray<class FLifetimeProperty>& OutLifetimeProps) const override;


	UPROPERTY(Replicated)
	int32 CurrentCount;

	UPROPERTY(Replicated)
	int32 MaxCount;

	FString GetPlayerInfoString();

};
