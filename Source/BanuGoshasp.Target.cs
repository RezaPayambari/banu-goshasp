using UnrealBuildTool;

public class BanuGoshaspTarget : TargetRules
{
    public BanuGoshaspTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        ExtraModuleNames.Add("BanuGoshasp");
    }
}
