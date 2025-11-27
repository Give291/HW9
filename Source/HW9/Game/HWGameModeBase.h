#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "HWGameModeBase.generated.h"

class AHWPlayerController;

UCLASS()
class HW9_API AHWGameModeBase : public AGameModeBase
{
	GENERATED_BODY()

public:

	virtual void OnPostLogin(AController* NewPlayer) override;

	FString SecretNumber();

	bool NumberString(const FString& InNumberString);

	FString JudgeResult(const FString& InSecretNumberString, const FString& InGuessNumberString);


	virtual void BeginPlay() override;

	void PrintChatMessageString(AHWPlayerController* InChattingPlayerController, const FString& InChatMessageString);

	void IncreaseCount(AHWPlayerController* InChattingPlayerController);

	void ResetGame();

	void JudgeGameEnd(AHWPlayerController* InChattingPlayerController, int InStrikeCount);

protected:

	FString SecretNumberString;
	// 접속한 모든 플레이어 컨트롤러를 저장하는 배열
	TArray<TObjectPtr<AHWPlayerController>> HWAllPlayerControllers;
	
};
