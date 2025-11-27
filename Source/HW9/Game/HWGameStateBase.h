#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "HWGameStateBase.generated.h"


UCLASS()
class HW9_API AHWGameStateBase : public AGameStateBase
{
	GENERATED_BODY()
	
public:
	//로그인 메시지 브로드캐스트 RPC
	UFUNCTION(NetMulticast, Reliable)
	void MulticastRPCBroadcastLoginMessage(const FString& InNameString = FString(TEXT("OOOOOOO")));

};
