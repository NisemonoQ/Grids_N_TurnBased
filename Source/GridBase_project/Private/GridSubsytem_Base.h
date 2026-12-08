#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "GridTypes_Base.h"

class AGrid_Base;

class GRIDBASE_PROJECT_API UGridSubsystem_Base : public UWorldSubsystem
{
	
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



