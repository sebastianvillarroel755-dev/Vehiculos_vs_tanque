// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehiculos_vs_tanque/Public/Auto_normal_H.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAuto_normal_H() {}
// Cross Module References
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AAuto_normal_H_NoRegister();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AAuto_normal_H();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AAutos_Padre();
	UPackage* Z_Construct_UPackage__Script_Vehiculos_vs_tanque();
// End Cross Module References
	void AAuto_normal_H::StaticRegisterNativesAAuto_normal_H()
	{
	}
	UClass* Z_Construct_UClass_AAuto_normal_H_NoRegister()
	{
		return AAuto_normal_H::StaticClass();
	}
	struct Z_Construct_UClass_AAuto_normal_H_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAuto_normal_H_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AAutos_Padre,
		(UObject* (*)())Z_Construct_UPackage__Script_Vehiculos_vs_tanque,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAuto_normal_H_Statics::Class_MetaDataParams[] = {
		{ "Comment", "// CLASE HIJA: Auto normal ? aplica HERENCIA\n// Estadisticas equilibradas, usa el movimiento base del padre\n" },
		{ "IncludePath", "Auto_normal_H.h" },
		{ "ModuleRelativePath", "Public/Auto_normal_H.h" },
		{ "ToolTip", "CLASE HIJA: Auto normal ? aplica HERENCIA\nEstadisticas equilibradas, usa el movimiento base del padre" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAuto_normal_H_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAuto_normal_H>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AAuto_normal_H_Statics::ClassParams = {
		&AAuto_normal_H::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AAuto_normal_H_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AAuto_normal_H_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AAuto_normal_H()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AAuto_normal_H_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AAuto_normal_H, 2961505078);
	template<> VEHICULOS_VS_TANQUE_API UClass* StaticClass<AAuto_normal_H>()
	{
		return AAuto_normal_H::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AAuto_normal_H(Z_Construct_UClass_AAuto_normal_H, &AAuto_normal_H::StaticClass, TEXT("/Script/Vehiculos_vs_tanque"), TEXT("AAuto_normal_H"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAuto_normal_H);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
