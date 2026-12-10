// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "GridTypes_Base.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeGridTypes_Base() {}

// ********** Begin Cross Module References ********************************************************
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_GridsBase(ETypeConstructPhase);
GRIDSBASE_API UScriptStruct* Z_Construct_UScriptStruct_FGridCell_Base(ETypeConstructPhase);
GRIDSBASE_API UClass* Z_Construct_UClass_AGridEntity_Base(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin ScriptStruct FGridCell_Base ****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UScriptStruct_FGridCell_Base_Statics
struct UHT_STATICS
{
	static inline consteval int32 GetStructSize() { return DataSizeOf<FGridCell_Base>(); }
	static inline consteval int16 GetStructAlignment() { return alignof(FGridCell_Base); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/GridTypes_Base.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Occupant_MetaData[] = {
		{ "ModuleRelativePath", "Public/GridTypes_Base.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FGridCell_Base constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Occupant;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FGridCell_Base constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FGridCell_Base>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct UHT_STATICS

// ********** Begin ScriptStruct FGridCell_Base Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Occupant = { "Occupant", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(FGridCell_Base, Occupant), Z_Construct_UClass_AGridEntity_Base, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Occupant_MetaData), NewProp_Occupant_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Occupant,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End ScriptStruct FGridCell_Base Property Definitions *********************************
const UECodeGen_Private::FStructParams UHT_STATICS::StructParams = {
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_GridsBase,
	nullptr,
	&NewStructOps,
	"GridCell_Base",
	UHT_STATICS::PropPointers,
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	DataSizeOf<FGridCell_Base>(),
	alignof(FGridCell_Base),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FGridCell_Base;
UScriptStruct* Z_Construct_UScriptStruct_FGridCell_Base(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Outer)
	{
		if (!Z_Registration_Info_UScriptStruct_FGridCell_Base.OuterSingleton)
		{
			Z_Registration_Info_UScriptStruct_FGridCell_Base.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FGridCell_Base, (UObject*)Z_Construct_UPackage__Script_GridsBase(ETypeConstructPhase::Outer), TEXT("GridCell_Base"));
		}
		return Z_Registration_Info_UScriptStruct_FGridCell_Base.OuterSingleton;
	}
	if (!Z_Registration_Info_UScriptStruct_FGridCell_Base.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FGridCell_Base.InnerSingleton, UHT_STATICS::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FGridCell_Base.InnerSingleton);
}
#undef UHT_STATICS
// ********** End ScriptStruct FGridCell_Base ******************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Users_gaelb_AppData_Local_Temp_claude_00fa6f419eb0294b_943108e9_3bea_4da6_8714_a7afdee6a0c5_scratchpad_GridsBase_Build_HostProject_Plugins_GridsBase_Source_GridsBase_Public_GridTypes_Base_h__Script_GridsBase_Statics
struct UHT_STATICS
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ Z_Construct_UScriptStruct_FGridCell_Base, Z_Construct_UScriptStruct_FGridCell_Base_Statics::NewStructOps, TEXT("GridCell_Base"),&Z_Registration_Info_UScriptStruct_FGridCell_Base, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FGridCell_Base), 2259902063U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_gaelb_AppData_Local_Temp_claude_00fa6f419eb0294b_943108e9_3bea_4da6_8714_a7afdee6a0c5_scratchpad_GridsBase_Build_HostProject_Plugins_GridsBase_Source_GridsBase_Public_GridTypes_Base_h__Script_GridsBase_d57eee571d241f5ec7bbd2338313ba4697977232{
	TEXT("/Script/GridsBase"),
	nullptr, 0,
	UHT_STATICS::ScriptStructInfo, UE_ARRAY_COUNT(UHT_STATICS::ScriptStructInfo),
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
