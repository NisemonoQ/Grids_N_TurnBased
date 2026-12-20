// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "InputActionValue.h"
#include "GameFramework/PlayerController.h"
#include "GridPlayerController.generated.h"
#include "GridEntity_Base.h"

class UInputMappingContext;
class UInputAction;
struct FInputActionValue;


UCLASS()
class GRID_API AGridPlayerController : public APlayerController
{
	GENERATED_BODY()

protected:
	virtual void BeginPlay() override;
	virtual void SetupInputComponent() override;
	void OnMove(const FInputActionValue& Value);
	
	UPROPERTY(EditDefaultsOnly)
	TObjectPtr<UInputMappingContext> MappingContext;

	UPROPERTY(EditDefaultsOnly)
	TObjectPtr<UInputAction> MoveAction;
};


void FindFirstEntity();

void OnActorSpawned(AActor* SpawnedActor);

public:

AGridEntity_Base* GetControlledEntity() const
{
	return ControlledEntity;
}
};