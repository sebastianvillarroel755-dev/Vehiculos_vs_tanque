// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehiculos_vs_tanque/Vehiculos_vs_tanqueHud.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeVehiculos_vs_tanqueHud() {}
// Cross Module References
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AVehiculos_vs_tanqueHud_NoRegister();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AVehiculos_vs_tanqueHud();
	ENGINE_API UClass* Z_Construct_UClass_AHUD();
	UPackage* Z_Construct_UPackage__Script_Vehiculos_vs_tanque();
	ENGINE_API UClass* Z_Construct_UClass_UFont_NoRegister();
// End Cross Module References
	void AVehiculos_vs_tanqueHud::StaticRegisterNativesAVehiculos_vs_tanqueHud()
	{
	}
	UClass* Z_Construct_UClass_AVehiculos_vs_tanqueHud_NoRegister()
	{
		return AVehiculos_vs_tanqueHud::StaticClass();
	}
	struct Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_HUDFont_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_HUDFont;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AHUD,
		(UObject* (*)())Z_Construct_UPackage__Script_Vehiculos_vs_tanque,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Rendering Actor Input Replication" },
		{ "IncludePath", "Vehiculos_vs_tanqueHud.h" },
		{ "ModuleRelativePath", "Vehiculos_vs_tanqueHud.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::NewProp_HUDFont_MetaData[] = {
		{ "Comment", "/** Font used to render the vehicle info */" },
		{ "ModuleRelativePath", "Vehiculos_vs_tanqueHud.h" },
		{ "ToolTip", "Font used to render the vehicle info" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::NewProp_HUDFont = { "HUDFont", nullptr, (EPropertyFlags)0x0010000000000000, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AVehiculos_vs_tanqueHud, HUDFont), Z_Construct_UClass_UFont_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::NewProp_HUDFont_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::NewProp_HUDFont_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::NewProp_HUDFont,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AVehiculos_vs_tanqueHud>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::ClassParams = {
		&AVehiculos_vs_tanqueHud::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::PropPointers),
		0,
		0x008002ACu,
		METADATA_PARAMS(Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AVehiculos_vs_tanqueHud()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AVehiculos_vs_tanqueHud_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AVehiculos_vs_tanqueHud, 3562985773);
	template<> VEHICULOS_VS_TANQUE_API UClass* StaticClass<AVehiculos_vs_tanqueHud>()
	{
		return AVehiculos_vs_tanqueHud::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AVehiculos_vs_tanqueHud(Z_Construct_UClass_AVehiculos_vs_tanqueHud, &AVehiculos_vs_tanqueHud::StaticClass, TEXT("/Script/Vehiculos_vs_tanque"), TEXT("AVehiculos_vs_tanqueHud"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AVehiculos_vs_tanqueHud);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
