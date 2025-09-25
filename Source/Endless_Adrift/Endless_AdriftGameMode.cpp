// Copyright Epic Games, Inc. All Rights Reserved.

#include "Endless_AdriftGameMode.h"
#include "Endless_AdriftCharacter.h"
#include "UObject/ConstructorHelpers.h"

AEndless_AdriftGameMode::AEndless_AdriftGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
