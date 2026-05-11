// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehiculos_vs_tanque/Public/Auto_Pesado_H.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAuto_Pesado_H() {}
// Cross Module References
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AAuto_Pesado_H_NoRegister();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AAuto_Pesado_H();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AAutos_Padre();
	UPackage* Z_Construct_UPackage__Script_Vehiculos_vs_tanque();
// End Cross Module References
	void AAuto_Pesado_H::StaticRegisterNativesAAuto_Pesado_H()
	{
	}
	UClass* Z_Construct_UClass_AAuto_Pesado_H_NoRegister()
	{
		return AAuto_Pesado_H::StaticClass();
	}
	struct Z_Construct_UClass_AAuto_Pesado_H_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAuto_Pesado_H_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AAutos_Padre,
		(UObject* (*)())Z_Construct_UPackage__Script_Vehiculos_vs_tanque,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAuto_Pesado_H_Statics::Class_MetaDataParams[] = {
		{ "Comment", "// CLASE HIJA: Auto pesado ? aplica HERENCIA\n// Lento pero con mucha vida y da?o\n// POLIMORFISMO: sobreescribe Mover, es mas lento pero no para nunca\n" },
		{ "IncludePath", "Auto_Pesado_H.h" },
		{ "ModuleRelativePath", "Public/Auto_Pesado_H.h" },
		{ "ToolTip", "CLASE HIJA: Auto pesado ? aplica HERENCIA\nLento pero con mucha vida y da?o\nPOLIMORFISMO: sobreescribe Mover, es mas lento pero no para nunca" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAuto_Pesado_H_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAuto_Pesado_H>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AAuto_Pesado_H_Statics::ClassParams = {
		&AAuto_Pesado_H::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AAuto_Pesado_H_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AAuto_Pesado_H_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AAuto_Pesado_H()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AAuto_Pesado_H_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AAuto_Pesado_H, 3851950104);
	template<> VEHICULOS_VS_TANQUE_API UClass* StaticClass<AAuto_Pesado_H>()
	{
		return AAuto_Pesado_H::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AAuto_Pesado_H(Z_Construct_UClass_AAuto_Pesado_H, &AAuto_Pesado_H::StaticClass, TEXT("/Script/Vehiculos_vs_tanque"), TEXT("AAuto_Pesado_H"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAuto_Pesado_H);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
