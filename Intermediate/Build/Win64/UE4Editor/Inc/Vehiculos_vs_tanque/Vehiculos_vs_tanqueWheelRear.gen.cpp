// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehiculos_vs_tanque/Vehiculos_vs_tanqueWheelRear.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeVehiculos_vs_tanqueWheelRear() {}
// Cross Module References
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear_NoRegister();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear();
	PHYSXVEHICLES_API UClass* Z_Construct_UClass_UVehicleWheel();
	UPackage* Z_Construct_UPackage__Script_Vehiculos_vs_tanque();
// End Cross Module References
	void UVehiculos_vs_tanqueWheelRear::StaticRegisterNativesUVehiculos_vs_tanqueWheelRear()
	{
	}
	UClass* Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear_NoRegister()
	{
		return UVehiculos_vs_tanqueWheelRear::StaticClass();
	}
	struct Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UVehicleWheel,
		(UObject* (*)())Z_Construct_UPackage__Script_Vehiculos_vs_tanque,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Vehiculos_vs_tanqueWheelRear.h" },
		{ "ModuleRelativePath", "Vehiculos_vs_tanqueWheelRear.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UVehiculos_vs_tanqueWheelRear>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear_Statics::ClassParams = {
		&UVehiculos_vs_tanqueWheelRear::StaticClass,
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
		0x008000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UVehiculos_vs_tanqueWheelRear, 1422729569);
	template<> VEHICULOS_VS_TANQUE_API UClass* StaticClass<UVehiculos_vs_tanqueWheelRear>()
	{
		return UVehiculos_vs_tanqueWheelRear::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UVehiculos_vs_tanqueWheelRear(Z_Construct_UClass_UVehiculos_vs_tanqueWheelRear, &UVehiculos_vs_tanqueWheelRear::StaticClass, TEXT("/Script/Vehiculos_vs_tanque"), TEXT("UVehiculos_vs_tanqueWheelRear"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UVehiculos_vs_tanqueWheelRear);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
