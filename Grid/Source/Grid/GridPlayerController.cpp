#include "GridPlayerController.h"
#include "EnhancedInputSubsystems.h"
#include "EnhancedInputComponent.h"
#include "Grid_Base.h"
#include "InputActionValue.h"
#include "Kismet/GameplayStatics.h"
#include "GridSubsystem_Base.h"

void AGridPlayerController::BeginPlay()
{
	Super::BeginPlay();

	bAutoManageActiveCameraTarget = false;
	
	if (UGridSubsystem* GridSubsystem = GetWorld()->GetSubsystem<UGridSubsystem>())
	{
		SetViewTarget(GridSubsystem->GetGrid());

		ControlledEntity = GridSubsystem->GetControlledEntity();
	}
		
	if (auto* Input = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer()))
		Input->AddMappingContext(MappingContext, 0);
	
	TArray<AActor*> Entities;	
	UGameplayStatics::GetAllActorsOfClass(GetWorld(),AGridEntity_Base::StaticClass(),Entities);
	
	if (!Entities.IsEmpty())
	{
		ControlledEntity = Cast<AGridEntity_Base>(Entities[0]);
	}
	
}

void AGridPlayerController::SetupInputComponent()
{
	Super::SetupInputComponent();
	auto* Input = CastChecked<UEnhancedInputComponent>(InputComponent);
	Input->BindAction(MoveAction, ETriggerEvent::Started, this, &AGridPlayerController::OnMove);
}

void AGridPlayerController::OnMove(const FInputActionValue& Value)
{
	FVector2D MoveDirection = Value.Get<FVector2D>();
	
	if (!IsValid(ControlledEntity) || !IsValid(Grid))
	{
		return;
	}

	const FVector2D Direction = Value.Get<FVector2D>();

	FIntPoint CurrentCell = Grid->WorldToCell(ControlledEntity->GetActorLocation());
	FIntPoint Movement = FIntPoint::ZeroValue;

	if (Direction.X > 0.5f)
	{
		Movement.X = 1;
	}
	else if (Direction.X < -0.5f)
	{
		Movement.X = -1;
	}
	else if (Direction.Y > 0.5f)
	{
		Movement.Y = 1;
	}
	else if (Direction.Y < -0.5f)
	{
		Movement.Y = -1;
	}
	if (Movement == FIntPoint::ZeroValue)
	{
		return;
	}
	
	const FIntPoint TargetCell = CurrentCell + Movement;

	if (TargetCell.X < 0 || TargetCell.X >= Grid->Dimensions.X ||TargetCell.Y < 0 || TargetCell.Y >= Grid->Dimensions.Y)
	{
		return;
	}

	FVector NewLocation = Grid->CellToWorld(TargetCell);
	NewLocation.Z = ControlledEntity->GetActorLocation().Z;

	UE_LOG(LogTemp, Log, TEXT("Direction : %s"), *MoveDirection.ToString());
}



void AGridPlayerController::FindFirstEntity()
{
	TArray<AActor*> Entities;

	UGameplayStatics::GetAllActorsOfClass(
		GetWorld(),
		AGridEntity_Base::StaticClass(),
		Entities
	);

	if (!Entities.IsEmpty())
	{
		ControlledEntity = Cast<AGridEntity_Base>(Entities[0]);

		UE_LOG(LogTemp, Log, TEXT("Controlled entity: %s"),
			*ControlledEntity->GetName());
	}
}