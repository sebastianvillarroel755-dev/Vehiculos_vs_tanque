// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehiculos_vs_tanque/Public/Moto_Liviana_H.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMoto_Liviana_H() {}
// Cross Module References
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AMoto_Liviana_H_NoRegister();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AMoto_Liviana_H();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AMotos_Padre();
	UPackage* Z_Construct_UPackage__Script_Vehiculos_vs_tanque();
// End Cross Module References
	void AMoto_Liviana_H::StaticRegisterNativesAMoto_Liviana_H()
	{
	}
	UClass* Z_Construct_UClass_AMoto_Liviana_H_NoRegister()
	{
		return AMoto_Liviana_H::StaticClass();
	}
	struct Z_Construct_UClass_AMoto_Liviana_H_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMoto_Liviana_H_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AMotos_Padre,
		(UObject* (*)())Z_Construct_UPackage__Script_Vehiculos_vs_tanque,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMoto_Liviana_H_Statics::Class_MetaDataParams[] = {
		{ "Comment", "// CLASE HIJA: Moto liviana ? aplica HERENCIA\n// La mas rapida de las motos pero con poca vida\n// POLIMORFISMO: se mueve en zigzag agresivo\n" },
		{ "IncludePath", "Moto_Liviana_H.h" },
		{ "ModuleRelativePath", "Public/Moto_Liviana_H.h" },
		{ "ToolTip", "CLASE HIJA: Moto liviana ? aplica HERENCIA\nLa mas rapida de las motos pero con poca vida\nPOLIMORFISMO: se mueve en zigzag agresivo" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMoto_Liviana_H_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMoto_Liviana_H>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMoto_Liviana_H_Statics::ClassParams = {
		&AMoto_Liviana_H::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AMoto_Liviana_H_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMoto_Liviana_H_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMoto_Liviana_H()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMoto_Liviana_H_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMoto_Liviana_H, 474909210);
	template<> VEHICULOS_VS_TANQUE_API UClass* StaticClass<AMoto_Liviana_H>()
	{
		return AMoto_Liviana_H::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMoto_Liviana_H(Z_Construct_UClass_AMoto_Liviana_H, &AMoto_Liviana_H::StaticClass, TEXT("/Script/Vehiculos_vs_tanque"), TEXT("AMoto_Liviana_H"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMoto_Liviana_H);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
