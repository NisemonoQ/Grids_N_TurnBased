#pragma once

#include "CoreMinimal.h"
#include "InputActionValue.h"
#include "GameFramework/PlayerController.h"
#include "GridPlayerController.generated.h"
#include "Grid_Base.h"
#include "GridEntity_Base.h"

class UInputMappingContext;
class UInputAction;
struct FInputActionValue;

class AGridEntity_Base;
class AGrid_Base;

UCLASS()
class GRID_API AGridPlayerController : public APlayerController
{
	GENERATED_BODY()

protected:
	virtual void BeginPlay() override;
	virtual void SetupInputComponent() override;
	void OnMove(const FInputActionValue& Value);
	void FindFirstEntity(); 
	
	UPROPERTY(EditDefaultsOnly)
	TObjectPtr<UInputMappingContext> MappingContext;

	UPROPERTY(EditDefaultsOnly)
	TObjectPtr<UInputAction> MoveAction;
	
	UPROPERTY()
	TObjectPtr<AGridEntity_Base> ControlledEntity;

	UPROPERTY()
	TObjectPtr<AGrid_Base> Grid;
};
