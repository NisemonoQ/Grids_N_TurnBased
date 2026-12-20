#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "GridTypes_Base.h"
#include "GridSubsystem_Base.generated.h"

class AGrid_Base;

USTRUCT()
struct FCell
{
	GENERATED_BODY()

	UPROPERTY()
	TObjectPtr<AGridEntity_Base> Occupant = nullptr;
};

UCLASS()
class GRIDSBASE_API UGridSubsystem_Base : public UWorldSubsystem
{
	GENERATED_BODY()

public:
	virtual void OnWorldBeginPlay(UWorld& InWorld) override;

protected:
	virtual bool DoesSupportWorldType(const EWorldType::Type WorldType) const override;

private:
	UPROPERTY()
	TMap<FIntPoint, FGridCell_Base> Cells;

	UPROPERTY()
	TObjectPtr<AGrid_Base> Grid;
	
	void InitializeGrid(UWorld& InWorld);
	void SetCellsOccupancy(UWorld& InWorld);
	void DebugGrid(UWorld& InWorld) const;
};

UGridSubsystem* Grid = GetWorld()->GetSubsystem<UGridSubsystem>();
