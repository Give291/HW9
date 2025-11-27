#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "HWPlayerController.generated.h"

class UHWChatInput;
class UUserWidget;

UCLASS()
class HW9_API AHWPlayerController : public APlayerController
{
	GENERATED_BODY()

public:

	AHWPlayerController();

	virtual void BeginPlay() override;
	
	void SetChatMessageString(const FString& InChatMessageString);

	void PrintChatMessage(const FString& InChatMessageString) const;

	UFUNCTION(Client, Reliable)
	void ClientRPCChat(const FString& InChatMessageString);

	UFUNCTION(Server, Reliable)
	void ServerRPCChat(const FString& InChatMessageString);

	UPROPERTY(Replicated, BlueprintReadOnly)
	FText NotificationMessage;

	virtual void GetLifetimeReplicatedProps(TArray<class FLifetimeProperty>& OutLifetimeProps) const override;


protected:
	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<UHWChatInput> ChatInputClass;

	UPROPERTY()
	TObjectPtr<UHWChatInput> ChatInputInstance;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<UUserWidget> NotificationWidgetClass;

	UPROPERTY()
	TObjectPtr<UUserWidget> NotificationWidgetInstance;

	FString ChatMessage;

	
};
