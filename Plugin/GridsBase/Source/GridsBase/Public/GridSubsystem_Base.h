#pragma once

#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "GridTypes_Base.h"
#include "GridSubsystem_Base.generated.h"

UCLASS()
class GRIDSBASE_API UGridSubsystem_Base : public UWorldSubsystem
{
	GENERATED_BODY()

public:
	virtual void OnWorldBeginPlay(UWorld& InWorld) override;

	UPROPERTY(EditAnywhere, BlueprintCallable, Category = "Grid")
	void InitializeGrid(const FGridInitializationData_Base& Data);	

	UPROPERTY(EditAnywhere, BlueprintCallable, Category = "Grid")
	void SetCellsOccupency(Uworld* InWorld);

	UPROPERTY(EditAnywhere, BlueprintCallable, Category = "Grid")
	void DebugGrid();

protected:
	virtual bool DoesSupportWorldType(const EWorldType::Type WorldType) const override;
};
