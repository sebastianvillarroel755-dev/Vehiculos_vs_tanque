// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Vehiculos_vs_tanque/Vehiculos_vs_tanqueGameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeVehiculos_vs_tanqueGameMode() {}
// Cross Module References
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AVehiculos_vs_tanqueGameMode_NoRegister();
	VEHICULOS_VS_TANQUE_API UClass* Z_Construct_UClass_AVehiculos_vs_tanqueGameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_Vehiculos_vs_tanque();
// End Cross Module References
	void AVehiculos_vs_tanqueGameMode::StaticRegisterNativesAVehiculos_vs_tanqueGameMode()
	{
	}
	UClass* Z_Construct_UClass_AVehiculos_vs_tanqueGameMode_NoRegister()
	{
		return AVehiculos_vs_tanqueGameMode::StaticClass();
	}
	struct Z_Construct_UClass_AVehiculos_vs_tanqueGameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AVehiculos_vs_tanqueGameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_Vehiculos_vs_tanque,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AVehiculos_vs_tanqueGameMode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "// GameMode principal del juego\n// Spawna los enemigos al iniciar y los guarda en el contenedor\n" },
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "Vehiculos_vs_tanqueGameMode.h" },
		{ "ModuleRelativePath", "Vehiculos_vs_tanqueGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
		{ "ToolTip", "GameMode principal del juego\nSpawna los enemigos al iniciar y los guarda en el contenedor" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AVehiculos_vs_tanqueGameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AVehiculos_vs_tanqueGameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AVehiculos_vs_tanqueGameMode_Statics::ClassParams = {
		&AVehiculos_vs_tanqueGameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_AVehiculos_vs_tanqueGameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AVehiculos_vs_tanqueGameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AVehiculos_vs_tanqueGameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AVehiculos_vs_tanqueGameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AVehiculos_vs_tanqueGameMode, 711929232);
	template<> VEHICULOS_VS_TANQUE_API UClass* StaticClass<AVehiculos_vs_tanqueGameMode>()
	{
		return AVehiculos_vs_tanqueGameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AVehiculos_vs_tanqueGameMode(Z_Construct_UClass_AVehiculos_vs_tanqueGameMode, &AVehiculos_vs_tanqueGameMode::StaticClass, TEXT("/Script/Vehiculos_vs_tanque"), TEXT("AVehiculos_vs_tanqueGameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AVehiculos_vs_tanqueGameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
