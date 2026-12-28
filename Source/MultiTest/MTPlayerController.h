// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "MTPlayerController.generated.h"

DECLARE_LOG_CATEGORY_EXTERN(LogMTPlayerController, Log, All);

class AMTPlayer;
class UInputMappingContext;
/**
 * 
 */
UCLASS()
class MULTITEST_API AMTPlayerController : public APlayerController
{
	GENERATED_BODY()
	
	// Inputs
protected:
	// Default input mapping context
	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, Category = Input, meta = (AllowPrivateAccess = true))
	TObjectPtr<UInputMappingContext> DefaultPlayerMapping;
	
	// Player
	UPROPERTY(BlueprintReadWrite, meta = (AllowPrivateAccess = true))
	TObjectPtr<AMTPlayer> LocalPlayer;
	
public:
	
	void SetupInputComponent() override;
};
