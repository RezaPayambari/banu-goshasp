using UnrealBuildTool;

public class BanuGoshaspEditorTarget : TargetRules
{
    public BanuGoshaspEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        ExtraModuleNames.Add("BanuGoshasp");
    }
}
