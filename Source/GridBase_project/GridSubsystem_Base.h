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

	UFUNCTION(BlueprintCallable, Category = "Grid|Base")
	void DebugGrid(); 

	UPROPERTY(BlueprintReadOnly, Category = "Grid|Base")
	SetCellsOccupency(UWorld* InWorld);

protected:
	virtual bool DoesSupportWorldType(const EWorldType::Type WorldType) const override;
};
