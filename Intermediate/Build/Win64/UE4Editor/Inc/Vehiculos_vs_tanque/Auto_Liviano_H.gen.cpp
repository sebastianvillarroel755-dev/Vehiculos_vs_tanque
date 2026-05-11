// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehiculos_vs_tanque/Public/Auto_Liviano_H.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAuto_Liviano_H() {}
// Cross Module References
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AAuto_Liviano_H_NoRegister();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AAuto_Liviano_H();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AAutos_Padre();
	UPackage* Z_Construct_UPackage__Script_Vehiculos_vs_tanque();
// End Cross Module References
	void AAuto_Liviano_H::StaticRegisterNativesAAuto_Liviano_H()
	{
	}
	UClass* Z_Construct_UClass_AAuto_Liviano_H_NoRegister()
	{
		return AAuto_Liviano_H::StaticClass();
	}
	struct Z_Construct_UClass_AAuto_Liviano_H_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAuto_Liviano_H_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AAutos_Padre,
		(UObject* (*)())Z_Construct_UPackage__Script_Vehiculos_vs_tanque,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAuto_Liviano_H_Statics::Class_MetaDataParams[] = {
		{ "Comment", "// CLASE HIJA: Auto liviano ? aplica HERENCIA\n// Rapido pero con poca vida, el mas agil de los tres\n// POLIMORFISMO: sobreescribe Mover con movimiento en zigzag\n" },
		{ "IncludePath", "Auto_Liviano_H.h" },
		{ "ModuleRelativePath", "Public/Auto_Liviano_H.h" },
		{ "ToolTip", "CLASE HIJA: Auto liviano ? aplica HERENCIA\nRapido pero con poca vida, el mas agil de los tres\nPOLIMORFISMO: sobreescribe Mover con movimiento en zigzag" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAuto_Liviano_H_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAuto_Liviano_H>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AAuto_Liviano_H_Statics::ClassParams = {
		&AAuto_Liviano_H::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AAuto_Liviano_H_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AAuto_Liviano_H_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AAuto_Liviano_H()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AAuto_Liviano_H_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AAuto_Liviano_H, 76964640);
	template<> VEHICULOS_VS_TANQUE_API UClass* StaticClass<AAuto_Liviano_H>()
	{
		return AAuto_Liviano_H::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AAuto_Liviano_H(Z_Construct_UClass_AAuto_Liviano_H, &AAuto_Liviano_H::StaticClass, TEXT("/Script/Vehiculos_vs_tanque"), TEXT("AAuto_Liviano_H"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAuto_Liviano_H);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
