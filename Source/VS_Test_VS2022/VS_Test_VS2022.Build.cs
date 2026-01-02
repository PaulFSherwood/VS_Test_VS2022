// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class VS_Test_VS2022 : ModuleRules
{
	public VS_Test_VS2022(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"VS_Test_VS2022",
			"VS_Test_VS2022/Variant_Horror",
			"VS_Test_VS2022/Variant_Horror/UI",
			"VS_Test_VS2022/Variant_Shooter",
			"VS_Test_VS2022/Variant_Shooter/AI",
			"VS_Test_VS2022/Variant_Shooter/UI",
			"VS_Test_VS2022/Variant_Shooter/Weapons"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
