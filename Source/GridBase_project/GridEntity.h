#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GridEntity.generated.h"

class UStaticMeshComponent;

UCLASS()
class GRIDBASE_PROJECT_API AGridEntity : public AActor
{
	GENERATED_BODY()

public:
	AGridEntity();

#if WITH_EDITOR
	virtual void PostEditMove(bool bFinished) override;
#endif

protected:
	UPROPERTY(VisibleAnywhere, Category = "Grid")
	TObjectPtr<USceneComponent> Root;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Grid")
	TObjectPtr<UStaticMeshComponent> Mesh;
};
