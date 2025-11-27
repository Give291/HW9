#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "HWChatInput.generated.h"

class UEditableTextBox;

UCLASS()
class HW9_API UHWChatInput : public UUserWidget
{
	GENERATED_BODY()

public:
	UPROPERTY(meta = (BindWidget))
	TObjectPtr<UEditableTextBox> ChatInput;

	void NativeConstruct() override;
	void NativeDestruct() override;
	
protected:

	UFUNCTION()
	void OnTextCommutted(const FText& Text, ETextCommit::Type CommitMethod);


};
