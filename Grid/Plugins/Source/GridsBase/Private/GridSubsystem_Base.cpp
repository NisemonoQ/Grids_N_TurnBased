#include "GridSubsystem_Base.h"

#include "DrawDebugHelpers.h"
#include "EngineUtils.h"
#include "Grid_Base.h"
#include "OccupiableCell.h"
#include "GridEntity_Base.h"

bool UGridSubsystem_Base::DoesSupportWorldType(const EWorldType::Type WorldType) const
{
	// No subsystem in editor
	return WorldType == EWorldType::Game || WorldType == EWorldType::PIE;
}

void UGridSubsystem_Base::OnWorldBeginPlay(UWorld& InWorld)
{
	Super::OnWorldBeginPlay(InWorld);

	Grid = AGrid_Base::FindInWorld(&InWorld);
	InitializeGrid(InWorld);
	SetCellsOccupancy(InWorld);
	DebugGrid(InWorld);
}

void UGridSubsystem_Base::InitializeGrid(UWorld& InWorld)
{
	for (auto* OccupiableCell : TActorRange<AOccupiableCell>(&InWorld))
	{
		FIntPoint Coords = Grid->WorldToCell(OccupiableCell->GetActorLocation());
		Cells.Emplace(Coords, FGridCell_Base(Coords));
	}
	UE_LOG(LogTemp, Log, TEXT("Number of cells %d"), Cells.Num());
}

void UGridSubsystem_Base::SetCellsOccupancy(UWorld& InWorld)
{
	for (auto* Entity : TActorRange<AGridEntity_Base>(&InWorld))
	{
		FIntPoint Coords = Grid->WorldToCell(Entity->GetActorLocation());
		if (FGridCell_Base* Cell = Cells.Find(Coords); Cell && Cell->IsEmpty())
		{
			Cell->Occupant = Entity;
		}
		else
		{
			//Pas de cellule, ou alors, la cellule est déjà occupée
			UE_LOG(LogTemp, Warning, TEXT("Cell @ %s doesn't exist or is already occupied"), *Coords.ToString());
		}
	}
}

void UGridSubsystem_Base::DebugGrid(UWorld& InWorld) const
{
	for (auto& Pair: Cells)
	{
		FIntPoint Coords = Pair.Key;
		FGridCell_Base Cell = Pair.Value;
		FVector WorldLocation = Grid->CellToWorld(Coords);
		FVector Extents = FVector(95.f, 95.f, 10.f) / 2;
		FColor Color = Cell.IsEmpty() ? FColor::Green : FColor::Yellow;
		
		DrawDebugBox(&InWorld, WorldLocation, Extents, Color, true);
		DrawDebugString(&InWorld, WorldLocation, *Coords.ToString());
	}
}
