#include "Game/HWPlayerController.h"
#include "UI/HWChatInput.h"
#include "HW9.h"
#include "EngineUtils.h"
#include "Net/UnrealNetwork.h"

#include "HWGameModeBase.h"
#include "Game/HWGameStateBase.h"
#include "Game/HWGameModeBase.h"
#include "Game/HWPlayerState.h"
#include "Kismet/GameplayStatics.h"
#include "Kismet/KismetSystemLibrary.h"


AHWPlayerController::AHWPlayerController()
{
	bReplicates = true;
}

void AHWPlayerController::BeginPlay()
{
	Super::BeginPlay();

	if (IsLocalController() == false)
	{
		return; 
	}
	
	FInputModeUIOnly InputModeUI;
	SetInputMode(InputModeUI);

	if (IsValid(ChatInputClass) == true)
	{
		ChatInputInstance = CreateWidget<UHWChatInput>(this, ChatInputClass);
		if(IsValid(ChatInputInstance) == true)
		{
			ChatInputInstance->AddToViewport();
		}
	}

	if (IsValid(NotificationWidgetClass) == true)
	{
		NotificationWidgetInstance = CreateWidget<UUserWidget>(this, NotificationWidgetClass);
		if (IsValid(NotificationWidgetInstance) == true)
		{
			NotificationWidgetInstance->AddToViewport();
		}
	}
}

void AHWPlayerController::SetChatMessageString(const FString& InChatMassage)
{
	ChatMessage = InChatMassage;

	if (IsLocalController() == true)
	{
		AHWPlayerState* HWPlayerS = GetPlayerState<AHWPlayerState>();
		if (IsValid(HWPlayerS) == true)
		{
			FString CombinedMessageString = HWPlayerS->GetPlayerInfoString() + TEXT(": ") + InChatMassage;

			ServerRPCChat(CombinedMessageString);
		}
	}
}

void AHWPlayerController::PrintChatMessage(const FString& InChatMassage) const
{
	ChatFunctionLibrary::MyPrintString(this, InChatMassage, 10.f);
}

void AHWPlayerController::GetLifetimeReplicatedProps(TArray<class FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(ThisClass, NotificationMessage);
}

void AHWPlayerController::ServerRPCChat_Implementation(const FString& InChatMassage)
{
	AGameModeBase* GM = UGameplayStatics::GetGameMode(this);
	if (IsValid(GM) == true)
	{
		AHWGameModeBase* HWGM = Cast<AHWGameModeBase>(GM);
		if (IsValid(HWGM) == true)
		{
			HWGM->PrintChatMessageString(this, InChatMassage);
		}
	}
}

void AHWPlayerController::ClientRPCChat_Implementation(const FString& InChatMassage)
{
	PrintChatMessage(InChatMassage);
}
