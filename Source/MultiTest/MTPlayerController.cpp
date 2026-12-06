// Fill out your copyright notice in the Description page of Project Settings.


#include "MTPlayerController.h"
#include "MTPlayer.h"
#include "EnhancedInputSubsystems.h"

bool AMTPlayerController::AttachPlayer(AMTPlayer* Player)
{
	LocalPlayer = Player;
	
	return LocalPlayer != nullptr ? true : false;
}

void AMTPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();
	
	if (LocalPlayer != nullptr && IsLocalPlayerController())
	{
		// Add Input Mapping Context
		if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
		{
			Subsystem->AddMappingContext(LocalPlayer->GetMappingContext(), 0);
		}
	}
}
