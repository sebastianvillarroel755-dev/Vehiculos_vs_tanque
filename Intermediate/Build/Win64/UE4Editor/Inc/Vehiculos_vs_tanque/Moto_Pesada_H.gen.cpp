// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehiculos_vs_tanque/Public/Moto_Pesada_H.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMoto_Pesada_H() {}
// Cross Module References
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AMoto_Pesada_H_NoRegister();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AMoto_Pesada_H();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AMotos_Padre();
	UPackage* Z_Construct_UPackage__Script_Vehiculos_vs_tanque();
// End Cross Module References
	void AMoto_Pesada_H::StaticRegisterNativesAMoto_Pesada_H()
	{
	}
	UClass* Z_Construct_UClass_AMoto_Pesada_H_NoRegister()
	{
		return AMoto_Pesada_H::StaticClass();
	}
	struct Z_Construct_UClass_AMoto_Pesada_H_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMoto_Pesada_H_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AMotos_Padre,
		(UObject* (*)())Z_Construct_UPackage__Script_Vehiculos_vs_tanque,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMoto_Pesada_H_Statics::Class_MetaDataParams[] = {
		{ "Comment", "// CLASE HIJA: Moto pesada ? aplica HERENCIA\n// Lenta pero con mucha vida y da?o\n// POLIMORFISMO: va directo sin desviarse nunca\n" },
		{ "IncludePath", "Moto_Pesada_H.h" },
		{ "ModuleRelativePath", "Public/Moto_Pesada_H.h" },
		{ "ToolTip", "CLASE HIJA: Moto pesada ? aplica HERENCIA\nLenta pero con mucha vida y da?o\nPOLIMORFISMO: va directo sin desviarse nunca" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMoto_Pesada_H_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMoto_Pesada_H>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMoto_Pesada_H_Statics::ClassParams = {
		&AMoto_Pesada_H::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AMoto_Pesada_H_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMoto_Pesada_H_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMoto_Pesada_H()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMoto_Pesada_H_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMoto_Pesada_H, 1023690508);
	template<> VEHICULOS_VS_TANQUE_API UClass* StaticClass<AMoto_Pesada_H>()
	{
		return AMoto_Pesada_H::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMoto_Pesada_H(Z_Construct_UClass_AMoto_Pesada_H, &AMoto_Pesada_H::StaticClass, TEXT("/Script/Vehiculos_vs_tanque"), TEXT("AMoto_Pesada_H"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMoto_Pesada_H);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
