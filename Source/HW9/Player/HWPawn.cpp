#include "Player/HWPawn.h"
#include "HW9.h"

void AHWPawn::BeginPlay()
{
	Super::BeginPlay();
	
	FString NetRole = ChatFunctionLibrary::GetRoleString(this);
	FString CombinedString = FString::Printf(
		TEXT("CXPawn::BeginPlay() %s [%s]"),
		*ChatFunctionLibrary::GetNetModeString(this),
		*NetRole);
	ChatFunctionLibrary::MyPrintString(this, CombinedString, 10.f);
}

void AHWPawn::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);

	FString NetRole = ChatFunctionLibrary::GetRoleString(this);
	
	FString CombinedString = FString::Printf(
		TEXT("CXPawn::BeginPlay() %s [%s]"), 
		*ChatFunctionLibrary::GetNetModeString(this), 
		*NetRole);

	ChatFunctionLibrary::MyPrintString(this, CombinedString, 10.f);
}
