#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "OccupiableCell.generated.h"

class UStaticMeshComponent;

UCLASS()
class GRIDBASE_PROJECT_API AOccupiableCell : public AActor
{
	GENERATED_BODY()

public:
	AOccupiableCell();

#if WITH_EDITOR
	virtual void PostEditMove(bool bFinished) override;
#endif

protected:
	UPROPERTY(VisibleAnywhere, Category = "Grid")
	TObjectPtr<USceneComponent> Root;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Grid")
	TObjectPtr<UStaticMeshComponent> Mesh;
};
