# Prototype Setup — The First Lesson

## Included in this code milestone
- Unreal Engine C++ project descriptor and module.
- Third-person character with spring-arm camera.
- WASD movement relative to camera direction.
- Mouse camera look.
- Space to jump.
- Left mouse button for temporary light-attack feedback.
- Right mouse button to enter and leave a temporary block state.
- GameMode configured to spawn the prototype character.

Combat inputs are placeholders: there are no sword meshes, animations, hitboxes, enemy AI or damage yet.

## Requirements
- Unreal Engine 5 installed through the Epic Games Launcher.
- Visual Studio 2022 with the Desktop development with C++ and Game development with C++ workloads, including a Windows SDK.
- Git, or download the repository ZIP.

The project descriptor leaves EngineAssociation unset so it can be associated with the UE5 version installed on your machine.

## Open the project
1. Clone or download this repository.
2. Right-click BanuGoshasp.uproject and choose Generate Visual Studio project files, if available.
3. Open the generated solution in Visual Studio and build the Development Editor target.
4. Open BanuGoshasp.uproject in Unreal Editor.
5. If Unreal asks to rebuild the C++ modules, allow it. If that fails, check the Visual Studio C++ workloads and Windows SDK.

## Create the first level
Follow Content/Maps/README.md to create and save the Training Courtyard map. A binary Unreal map is not included in this initial source-only milestone.

## Test controls
| Input | Action |
|---|---|
| W / A / S / D | Move |
| Mouse | Look |
| Space | Jump |
| Left mouse | Light attack placeholder |
| Right mouse (hold) | Block placeholder |

## Known limitations
- Uses Unreal classic input mappings to keep setup simple; it does not yet use Enhanced Input.
- No character mesh or animation assets are included. Assign a mannequin mesh in a Blueprint subclass for a visible character.
- Attack and block only display debug feedback; they do not yet drive animations or gameplay hit detection.
- No NPC, sparring AI, dialogue, quest logic, save system or finished courtyard art yet.

## Next milestone
Create a Blueprint child of ABanuGoshaspCharacter, assign a mannequin mesh and animation blueprint, then add a training dummy / sparring opponent and a basic attack montage with hit detection.
