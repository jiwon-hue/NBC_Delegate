// Copyright Epic Games, Inc. All Rights Reserved.

#include "EXDelegateGameMode.h"
#include "EXDelegateCharacter.h"
#include "UObject/ConstructorHelpers.h"

AEXDelegateGameMode::AEXDelegateGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
