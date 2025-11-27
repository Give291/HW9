#include "Game/HWGameStateBase.h"
#include "Game/HWPlayerController.h"
#include "Kismet/GameplayStatics.h"

void AHWGameStateBase::MulticastRPCBroadcastLoginMessage_Implementation(const FString& InNameString)
{
	if (HasAuthority() == false)
	{
		//0은 LocalPlayerController를 의미
		APlayerController* PC = UGameplayStatics::GetPlayerController(GetWorld(), 0);

		//PC가 유효한지 확인
		if (IsValid(PC) == true)
		{
			//ACXPlayerController로 캐스팅 후 CXPC 변수에 저장
			AHWPlayerController* HWPC = Cast<AHWPlayerController>(PC);

			FString NotificationString = InNameString + TEXT("Joined the game");
			HWPC->PrintChatMessage(NotificationString);
		}
	}
}
