#pragma once

#include "CoreMinimal.h"
#include "GridTypes_Base.generated.h"

class AGridEntity_Base;

USTRUCT()
struct GRIDSBASE_API FGridCell_Base
{
	GENERATED_BODY()
	
	UPROPERTY()
	TObjectPtr<AGridEntity_Base> Occupant = nullptr;
};
