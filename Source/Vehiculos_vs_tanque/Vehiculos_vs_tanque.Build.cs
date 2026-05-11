// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Vehiculos_vs_tanque : ModuleRules
{
	public Vehiculos_vs_tanque(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "PhysXVehicles", "HeadMountedDisplay" });

		PublicDefinitions.Add("HMD_MODULE_INCLUDED=1");
	}
}
