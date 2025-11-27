#include "UI/HWChatInput.h"

#include "Game/HWPlayerController.h"
#include "Components/EditableTextBox.h"

void UHWChatInput::NativeConstruct()
{
	Super::NativeConstruct();

	if (ChatInput->OnTextCommitted.IsAlreadyBound(this, &ThisClass::OnTextCommutted) == false)
	{
		ChatInput->OnTextCommitted.AddDynamic(this, &ThisClass::OnTextCommutted);
	}
}

void UHWChatInput::NativeDestruct()
{
	Super::NativeDestruct();

	if (ChatInput->OnTextCommitted.IsAlreadyBound(this, &ThisClass::OnTextCommutted) == true)
	{
		ChatInput->OnTextCommitted.RemoveDynamic(this, &ThisClass::OnTextCommutted);
	}
}

void UHWChatInput::OnTextCommutted(const FText& Text, ETextCommit::Type CommitMethod)
{
	if (CommitMethod == ETextCommit::OnEnter)
	{
		APlayerController* PC = GetOwningPlayer();

		if (IsValid(PC) == true)
		{
			AHWPlayerController* HPC = Cast<AHWPlayerController>(PC);

			if (IsValid(HPC) == true)
			{
				HPC->SetChatMessageString(Text.ToString());
				ChatInput->SetText(FText());
			}
		}
	}
}
