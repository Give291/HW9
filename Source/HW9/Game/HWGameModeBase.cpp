#include "HWGameModeBase.h"
#include "Game/HWGameStateBase.h"
#include "Game/HWPlayerState.h"
#include "Game/HWPlayerController.h"
#include "EngineUtils.h"

void AHWGameModeBase::OnPostLogin(AController* NewPlayer)
{
	Super::OnPostLogin(NewPlayer);

	AHWPlayerController* HWPlayerController = Cast<AHWPlayerController>(NewPlayer);
	if (IsValid(HWPlayerController) == true)
	{

		HWPlayerController->NotificationMessage = FText::FromString(TEXT("Connected to the game server."));

		HWAllPlayerControllers.Add(HWPlayerController);

		AHWPlayerState* HWPlayer = HWPlayerController->GetPlayerState<AHWPlayerState>();
		if (IsValid(HWPlayer) == true)
		{
			HWPlayer->PlayerName = TEXT("Player") + FString::FromInt(HWAllPlayerControllers.Num());
		}

		AHWGameStateBase* HWGameStateBase = GetGameState<AHWGameStateBase>();
		if (IsValid(HWGameStateBase) == true)
		{
			HWGameStateBase->MulticastRPCBroadcastLoginMessage(HWPlayer->PlayerName);
		}
	}
}

FString AHWGameModeBase::SecretNumber()
{
	// 1~9 숫자 배열 생성
	TArray<int32> Numbers;
	for (int32 i = 1; i <= 9; ++i)
	{
		Numbers.Add(i);
	}

	// 무작위로 3개 선택
	FMath::RandInit(FDateTime::Now().GetTicks());
	Numbers = Numbers.FilterByPredicate([](int32 Num) { return Num > 0; });

	// 선택된 숫자들을 문자열로 변환
	FString Result;
	// 3번 반복하여 무작위 숫자 선택
	for (int32 i = 0; i < 3; ++i)
	{
		int32 Index = FMath::RandRange(0, Numbers.Num() - 1); 
		Result.Append(FString::FromInt(Numbers[Index]));
		// 선택된 숫자는 배열에서 제거하여 중복 방지
		Numbers.RemoveAt(Index);
	}

	return Result;
}


bool AHWGameModeBase::NumberString(const FString& InNumberString)
{
	//입력된 문자열의 길이가 정확인 3인지 확인하고, 각 자리가 1~9 사이의 중복되지 않는 숫자인지 검사하는 함수
	//모든 조건을 만족하면 true 반환, 그렇지 않으면 false 반환
	//3개의 숫자가 모두 다르고 1~9 사이인지 확인
	// 길이가 3이 아니면 false
	bool bCanPlay = false;

	do {

		if (InNumberString.Len() != 3)
		{
			break;
		}
		bool bIsUnique = true;

		TSet<TCHAR> UniqueDigits;
		
		for (TCHAR C : InNumberString)
		{

			if (FChar::IsDigit(C) == false || C == '0')
			{
				bIsUnique = false;
				break;
			}

			UniqueDigits.Add(C);
		}

		if (bIsUnique == false)
		{
			break;
		}

		bCanPlay = true;

	} while (false);

	return bCanPlay;
}

FString AHWGameModeBase::JudgeResult(const FString& InSecretNumberString, const FString& InGuessNumberString)
{
	// 자리도 맞추고 숫자도 맞춘 경우 SCount 증가
	// 숫자는 맞추었지만 자리가 틀린 경우 BCount 증가
	// 최종적으로 "xSyB" 형식의 문자열 반환
	int32 SCount = 0, BCount = 0;

	for (int32 i = 0; i < 3; ++i)
	{
		if (InSecretNumberString[i] == InGuessNumberString[i])
		{
			SCount++;
		}
		else
		{
			FString PlayerGuessChar = FString::Printf(TEXT("%c"), InGuessNumberString[i]);
			if (InSecretNumberString.Contains(PlayerGuessChar))
			{
				BCount++;
			}
		}
	}

	if (SCount == 0 && BCount == 0)
	{
		return TEXT("OUT");
	}

	return FString::Printf(TEXT("%dS%dB"), SCount, BCount);
}

void AHWGameModeBase::BeginPlay()
{
	Super::BeginPlay();

	SecretNumberString = SecretNumber();
}

void AHWGameModeBase::PrintChatMessageString(AHWPlayerController* InChattingPlayerController, const FString& InChatMessageString)
{
	FString ChatMessageString = InChatMessageString;
	int Index = InChatMessageString.Len() - 3;
	FString GuessNumberString = InChatMessageString.RightChop(Index);
	if (NumberString(GuessNumberString) == true)
	{
		FString JudgeResultString = JudgeResult(SecretNumberString, GuessNumberString);

		IncreaseCount(InChattingPlayerController);

		for (TActorIterator<AHWPlayerController> It(GetWorld()); It; ++It)
		{
			AHWPlayerController* HWPPlayerController = *It;
			if (IsValid(HWPPlayerController) == true)
			{
				FString CombinedMessageString = InChatMessageString + TEXT(" -> ") + JudgeResultString;
				HWPPlayerController->ClientRPCChat(CombinedMessageString);

				int32 StrikeCount = FCString::Atoi(*JudgeResultString.Left(1));
				JudgeGameEnd(InChattingPlayerController, StrikeCount);
			}
		}
	}
	else
	{
		for (TActorIterator<AHWPlayerController> It(GetWorld()); It; ++It)
		{
			AHWPlayerController* HWPPlayerController = *It;
			if (IsValid(HWPPlayerController) == true)
			{
				HWPPlayerController->ClientRPCChat(InChatMessageString);
			}
		}
	}
}

void AHWGameModeBase::IncreaseCount(AHWPlayerController* InChattingPlayerController)
{
	AHWPlayerState* HWPlayerS = InChattingPlayerController->GetPlayerState<AHWPlayerState>();
	if (IsValid(HWPlayerS) == true)
	{
		HWPlayerS->CurrentCount++;
	}
}

void AHWGameModeBase::ResetGame()
{
	SecretNumberString = SecretNumber();

	for (const auto& HWPlayerController : HWAllPlayerControllers)
	{
		AHWPlayerState* HWPlayerS = HWPlayerController->GetPlayerState<AHWPlayerState>();
		if (IsValid(HWPlayerS) == true)
		{
			HWPlayerS->CurrentCount = 0;
		}
	}
}

void AHWGameModeBase::JudgeGameEnd(AHWPlayerController* InChattingPlayerController, int InStrikeCount)
{
	if (3 == InStrikeCount)
	{
		AHWPlayerState* HWPlayerS = InChattingPlayerController->GetPlayerState<AHWPlayerState>();
		for (const auto& HWPlayerController : HWAllPlayerControllers)
		{
			if (IsValid(HWPlayerS) == true)
			{
				FString CombinedMessageString = HWPlayerS->PlayerName + TEXT(" has won the game.");
				HWPlayerController->NotificationMessage = FText::FromString(CombinedMessageString);

				ResetGame();
			}
		}
	}
	else
	{
		bool bIsDraw = true;
		for (const auto& HWPlayerController : HWAllPlayerControllers)
		{
			AHWPlayerState* HWPlayerS = HWPlayerController->GetPlayerState<AHWPlayerState>();
			if (IsValid(HWPlayerS) == true)
			{
				if (HWPlayerS->CurrentCount < HWPlayerS->MaxCount)
				{
					bIsDraw = false;
					break;
				}
			}
		}

		if (true == bIsDraw)
		{
			for (const auto& HWPlayerController : HWAllPlayerControllers)
			{
				HWPlayerController->NotificationMessage = FText::FromString(TEXT("Draw..."));

				ResetGame();
			}
		}
	}
}
