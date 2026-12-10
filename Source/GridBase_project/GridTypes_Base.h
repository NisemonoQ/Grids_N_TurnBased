#pragma once

#include "CoreMinimal.h"
#include "GridTypes_Base.generated.h"

class AGridEntity_Base;

USTRUCT()
struct GRIDBASE_PROJECT_API FGridCell_Base
{
	GENERATED_BODY()
	
	UPROPERTY()
	TObjectPtr<AGridEntity> Occupant = nullptr;
};
