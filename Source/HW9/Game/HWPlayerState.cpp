#include "Game/HWPlayerState.h"
#include "Net/UnrealNetwork.h"

AHWPlayerState::AHWPlayerState()
	: PlayerName(TEXT("None")), CurrentCount(0) , MaxCount(3)
{
	bReplicates = true;
}

void AHWPlayerState::GetLifetimeReplicatedProps(TArray<class FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);
	DOREPLIFETIME(AHWPlayerState, PlayerName);
	DOREPLIFETIME(AHWPlayerState, CurrentCount);
	DOREPLIFETIME(AHWPlayerState, MaxCount);
}

FString AHWPlayerState::GetPlayerInfoString()
{
	FString PlayerInfoString = PlayerName + TEXT("(") + FString::FromInt(CurrentCount) + TEXT("/") + FString::FromInt(MaxCount) + TEXT(")");
	return PlayerInfoString;
}
