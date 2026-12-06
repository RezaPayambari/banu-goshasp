# Training Courtyard Setup

This repository includes an Unreal Editor Python script that creates a first blockout of the opening training area.

## What it creates

- A new level at /Game/Maps/L_TrainingCourtyard
- A stone-yard-sized floor and simple perimeter walls with an entrance
- Five cylinder training posts and an archery backstop
- A sparring-area marker
- A PlayerStart near the entrance
- Basic directional and sky lighting
- An optional native C++ TrainingDummy actor, if the C++ project has already been compiled and the class is available

The geometry is deliberately simple placeholder geometry. It is not a finished environment and does not include final Persian architecture, materials, props, sound, or character animations.

## Requirements

1. Install a compatible Unreal Engine 5 version.
2. Open the BanuGoshasp project once and allow Unreal to generate project files.
3. Build the C++ project from the IDE, or use Unreal's compile workflow.
4. In Unreal Editor, enable the Python Editor Script Plugin. Restart the editor if requested.
5. Open the project in the editor.

The script uses Unreal Editor Python APIs. It cannot run on GitHub, in a normal terminal, or with system Python.

## Run the script

In Unreal Editor, use Tools > Execute Python Script and select:

Scripts/Editor/create_training_courtyard.py

Alternatively, open the Python console and execute the script using its full local path. For example on Windows:

    exec(open(r"C:\path\to\banu-goshasp\Scripts\Editor\create_training_courtyard.py", encoding="utf-8").read())

The script creates a fresh level at /Game/Maps/L_TrainingCourtyard and saves it. It does not modify existing levels. If you run it again, it creates a fresh version of this generated level.

## Make Goshasp visible

The native C++ character currently provides movement and prototype combat logic, but no skeletal mesh or animation is assigned. A PlayerStart alone does not make the character visible.

To add a visible character:

1. In the Content Browser, create a Blueprint class based on BanuGoshaspCharacter.
2. Open the Blueprint and select its inherited Mesh component.
3. Assign a compatible skeletal mesh (for example, the Unreal mannequin supplied with your engine/template).
4. Set the mesh relative location and rotation so its feet sit on the floor and it faces the movement direction.
5. Assign an Animation Blueprint if one is available.
6. Set the project GameMode's default pawn to this Blueprint, or configure the level's World Settings to use the intended GameMode.
7. Compile and save the Blueprint, then press Play.

Exact mannequin asset paths vary between Unreal Engine versions and installed templates, so the project intentionally does not hard-code one.

## If the C++ training dummy does not appear

The script checks for /Script/BanuGoshasp.TrainingDummy. If the module has not been compiled or the class is unavailable, the script logs a message and leaves the visual training posts in place. Compile the C++ project, reopen the editor, and run the script again.

## Troubleshooting

- If the Python menu is missing, enable the Python Editor Script Plugin and restart Unreal.
- If the project asks to rebuild modules, close the editor and build the project from the IDE.
- If the generated map is not visible immediately, refresh the Content Browser and open /Game/Maps/L_TrainingCourtyard.
- If a mesh asset cannot be loaded, check that the Engine Basic Shapes content is available in your engine installation.
- Check the Output Log for messages beginning with [BanuGoshasp].

## Prototype limitations

This is an editor-side blockout generator, not a packaged game. The map and geometry are created by Unreal Editor when you run the script; GitHub stores only the script and documentation. No Unreal-generated .umap or .uasset files are committed by this change.

The C++ code and Python script have not been compiled or executed in an Unreal Engine environment as part of this GitHub update. Verify them in your installed engine version and share any Output Log errors for troubleshooting.
