// Copyright Epic Games, Inc. All Rights Reserved.


#include "Tutorial_5PlayerController.h"
#include "EnhancedInputSubsystems.h"
#include "Engine/LocalPlayer.h"
#include "InputMappingContext.h"
#include "Tutorial_5CameraManager.h"

ATutorial_5PlayerController::ATutorial_5PlayerController()
{
	// set the player camera manager class
	PlayerCameraManagerClass = ATutorial_5CameraManager::StaticClass();
}

void ATutorial_5PlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();

	// Add Input Mapping Context
	if (UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
	{
		for (UInputMappingContext* CurrentContext : DefaultMappingContexts)
		{
			Subsystem->AddMappingContext(CurrentContext, 0);
		}
	}
}
