// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Endless_Adrift : ModuleRules
{
	public Endless_Adrift(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "HeadMountedDisplay" });
	}
}
