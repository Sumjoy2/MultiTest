// Fill out your copyright notice in the Description page of Project Settings.


#include "MTPlayerController.h"
#include "MTPlayer.h"
#include "EnhancedInputSubsystems.h"

#include "Logging/StructuredLog.h"

DEFINE_LOG_CATEGORY(LogMTPlayerController);

void AMTPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();
	
	if (IsLocalPlayerController())
	{
		// Add Input Mapping Context
		if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
		{
			Subsystem->AddMappingContext(DefaultPlayerMapping, 0);
			UE_LOGFMT(LogMTPlayerController, Display, "Mapping Context Added");
		}
	}
}
