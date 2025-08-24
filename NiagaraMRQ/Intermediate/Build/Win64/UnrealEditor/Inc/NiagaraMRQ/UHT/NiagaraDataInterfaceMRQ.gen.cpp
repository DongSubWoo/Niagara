// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NiagaraMRQ/Private/NiagaraDataInterfaceMRQ.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNiagaraDataInterfaceMRQ() {}

// Begin Cross Module References
NIAGARA_API UClass* Z_Construct_UClass_UNiagaraDataInterface();
NIAGARAMRQ_API UClass* Z_Construct_UClass_UNiagaraDataInterfaceMRQ();
NIAGARAMRQ_API UClass* Z_Construct_UClass_UNiagaraDataInterfaceMRQ_NoRegister();
UPackage* Z_Construct_UPackage__Script_NiagaraMRQ();
// End Cross Module References

// Begin Class UNiagaraDataInterfaceMRQ
void UNiagaraDataInterfaceMRQ::StaticRegisterNativesUNiagaraDataInterfaceMRQ()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UNiagaraDataInterfaceMRQ);
UClass* Z_Construct_UClass_UNiagaraDataInterfaceMRQ_NoRegister()
{
	return UNiagaraDataInterfaceMRQ::StaticClass();
}
struct Z_Construct_UClass_UNiagaraDataInterfaceMRQ_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Category", "MRQ" },
		{ "DisplayName", "MovieRenderQueue" },
		{ "IncludePath", "NiagaraDataInterfaceMRQ.h" },
		{ "ModuleRelativePath", "Private/NiagaraDataInterfaceMRQ.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UNiagaraDataInterfaceMRQ>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UNiagaraDataInterfaceMRQ_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UNiagaraDataInterface,
	(UObject* (*)())Z_Construct_UPackage__Script_NiagaraMRQ,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UNiagaraDataInterfaceMRQ_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UNiagaraDataInterfaceMRQ_Statics::ClassParams = {
	&UNiagaraDataInterfaceMRQ::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UNiagaraDataInterfaceMRQ_Statics::Class_MetaDataParams), Z_Construct_UClass_UNiagaraDataInterfaceMRQ_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UNiagaraDataInterfaceMRQ()
{
	if (!Z_Registration_Info_UClass_UNiagaraDataInterfaceMRQ.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UNiagaraDataInterfaceMRQ.OuterSingleton, Z_Construct_UClass_UNiagaraDataInterfaceMRQ_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UNiagaraDataInterfaceMRQ.OuterSingleton;
}
template<> NIAGARAMRQ_API UClass* StaticClass<UNiagaraDataInterfaceMRQ>()
{
	return UNiagaraDataInterfaceMRQ::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UNiagaraDataInterfaceMRQ);
UNiagaraDataInterfaceMRQ::~UNiagaraDataInterfaceMRQ() {}
// End Class UNiagaraDataInterfaceMRQ

// Begin Registration
struct Z_CompiledInDeferFile_FID_Engine_Plugins_FX_NiagaraMRQ_Source_NiagaraMRQ_Private_NiagaraDataInterfaceMRQ_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UNiagaraDataInterfaceMRQ, UNiagaraDataInterfaceMRQ::StaticClass, TEXT("UNiagaraDataInterfaceMRQ"), &Z_Registration_Info_UClass_UNiagaraDataInterfaceMRQ, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UNiagaraDataInterfaceMRQ), 3507524819U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_FX_NiagaraMRQ_Source_NiagaraMRQ_Private_NiagaraDataInterfaceMRQ_h_101944821(TEXT("/Script/NiagaraMRQ"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_FX_NiagaraMRQ_Source_NiagaraMRQ_Private_NiagaraDataInterfaceMRQ_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_FX_NiagaraMRQ_Source_NiagaraMRQ_Private_NiagaraDataInterfaceMRQ_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
