#pragma once

#include "CoreMinimal.h"
#include "GridTypes_Base.generated.h"

class AGridEntity_Base;

USTRUCT()
struct GRIDBASE_PROJECT_API FGridCell_Base
{
	GENERATED_BODY()

	FGridCell_Base() = default;

	FGridCell_Base(FIntPoint InCoords) : Coords(InCoords), X(InCoords.X), Y(InCoords.Y)
	{
	}

	bool IsEmpty() const
	{
		return Occupant == nullptr;
	}

	UPROPERTY()
	FIntPoint Coords;

	UPROPERTY()
	int32 X;

	UPROPERTY()
	int32 Y;

	UPROPERTY()
	TObjectPtr<AGridEntity_Base> Occupant = nullptr;
};
