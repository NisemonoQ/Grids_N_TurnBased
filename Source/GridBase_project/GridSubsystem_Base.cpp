#include "GridSubsystem_Base.h"

bool UGridSubsystem_Base::DoesSupportWorldType(const EWorldType::Type WorldType) const
{
	// No subsystem in editor
	return WorldType == EWorldType::Game || WorldType == EWorldType::PIE;
}

void UGridSubsystem_Base::OnWorldBeginPlay(UWorld& InWorld)
{
	Super::OnWorldBeginPlay(InWorld);

	// todo


}

void UGridSubsystem_Base::DebugGrid() const
{
	for (auto& Pair : Cells)
	{
		FIntPoint Coords = Pair.Key;
		FGridCell_Base Cell = Pair.Value;
		FVector WorldLoc = Grid->CellToWorld(Coords);
		FVector Extends = FVector() / 2.f;

		DrawDebugBox();
	}
}