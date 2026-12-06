# Run this script inside the Unreal Editor, not with system Python.
# It creates a fresh, blockout-style training courtyard map.

import unreal

MAP_PATH = "/Game/Maps/L_TrainingCourtyard"
ENGINE_CUBE = "/Engine/BasicShapes/Cube.Cube"
ENGINE_CYLINDER = "/Engine/BasicShapes/Cylinder.Cylinder"

def log(message):
    unreal.log("[BanuGoshasp] " + str(message))

def spawn_mesh(mesh, name, location, scale, rotation=None):
    asset = unreal.EditorAssetLibrary.load_asset(mesh)
    if not asset:
        log("Could not load mesh: " + mesh)
        return None
    rotation = rotation or unreal.Rotator(0.0, 0.0, 0.0)
    actor = unreal.EditorLevelLibrary.spawn_actor_from_object(
        asset, unreal.Vector(*location), rotation
    )
    if actor:
        actor.set_actor_scale3d(unreal.Vector(*scale))
        unreal.EditorLevelLibrary.set_actor_label(actor, name)
    return actor

def spawn_light(actor_class, name, location, rotation=None):
    actor = unreal.EditorLevelLibrary.spawn_actor_from_class(
        actor_class,
        unreal.Vector(*location),
        rotation or unreal.Rotator(0.0, 0.0, 0.0)
    )
    if actor:
        unreal.EditorLevelLibrary.set_actor_label(actor, name)
    return actor

def build():
    if not unreal.EditorAssetLibrary.does_directory_exist("/Game/Maps"):
        unreal.EditorAssetLibrary.make_directory("/Game/Maps")

    # Start with a new level so repeated runs do not stack duplicate geometry.
    created = unreal.EditorLevelLibrary.new_level(MAP_PATH)
    if created is False:
        raise RuntimeError("Unreal could not create " + MAP_PATH)

    # Main compact training yard: floor is 30m x 24m (UE units are centimetres).
    spawn_mesh(ENGINE_CUBE, "Courtyard_Floor", (0, 0, -50), (15, 12, 0.5))

    # Perimeter walls, with a broad opening in the south wall.
    spawn_mesh(ENGINE_CUBE, "North_Wall", (0, 1200, 250), (15, 0.5, 3))
    spawn_mesh(ENGINE_CUBE, "West_Wall", (-1500, 0, 250), (0.5, 12, 3))
    spawn_mesh(ENGINE_CUBE, "East_Wall", (1500, 0, 250), (0.5, 12, 3))
    spawn_mesh(ENGINE_CUBE, "South_Wall_Left", (-1050, -1200, 250), (4.5, 0.5, 3))
    spawn_mesh(ENGINE_CUBE, "South_Wall_Right", (1050, -1200, 250), (4.5, 0.5, 3))
    spawn_mesh(ENGINE_CUBE, "Gate_Lintel", (0, -1200, 500), (6, 0.5, 0.5))

    # Training stations and simple wooden-post placeholders.
    for index, x in enumerate((-800, -400, 0, 400, 800), start=1):
        post = spawn_mesh(
            ENGINE_CYLINDER,
            "Training_Post_" + str(index),
            (x, 500, 100),
            (0.45, 0.45, 1.0)
        )
        if post:
            post.set_actor_scale3d(unreal.Vector(0.45, 0.45, 1.0))

    # Weapon practice area markers.
    spawn_mesh(ENGINE_CUBE, "Sparring_Area_Marker", (0, -100, 2), (5, 0.08, 0.02))
    spawn_mesh(ENGINE_CUBE, "Archery_Backstop", (0, 900, 180), (5, 0.25, 1.8))

    # Player start near the entrance, facing into the yard.
    spawn_actor = unreal.EditorLevelLibrary.spawn_actor_from_class(
        unreal.PlayerStart,
        unreal.Vector(0, -850, 100),
        unreal.Rotator(0, 0, 90)
    )
    if spawn_actor:
        unreal.EditorLevelLibrary.set_actor_label(spawn_actor, "PlayerStart_Goshasp")

    # Basic outdoor lighting. The editor's default sky/atmosphere can be added later.
    sun = spawn_light(
        unreal.DirectionalLight,
        "Courtyard_Sun",
        (0, 0, 900),
        unreal.Rotator(-35, -35, 0)
    )
    if sun:
        component = sun.get_component_by_class(unreal.DirectionalLightComponent)
        if component:
            component.set_editor_property("intensity", 8.0)

    spawn_light(unreal.SkyLight, "Courtyard_SkyLight", (0, 0, 700))

    # Optional: spawn the native C++ training dummy if the project has been compiled.
    dummy_class = unreal.load_class(None, "/Script/BanuGoshasp.TrainingDummy")
    if dummy_class:
        dummy = unreal.EditorLevelLibrary.spawn_actor_from_class(
            dummy_class, unreal.Vector(0, 350, 100), unreal.Rotator(0, 0, 0)
        )
        if dummy:
            unreal.EditorLevelLibrary.set_actor_label(dummy, "TrainingDummy_CPP")
            mesh_component = dummy.get_component_by_class(unreal.StaticMeshComponent)
            cylinder = unreal.EditorAssetLibrary.load_asset(ENGINE_CYLINDER)
            if mesh_component and cylinder:
                mesh_component.set_static_mesh(cylinder)
                mesh_component.set_relative_scale3d(unreal.Vector(0.6, 0.6, 1.6))
    else:
        log("C++ TrainingDummy class not found. Placeholder posts were created instead.")

    unreal.EditorLevelLibrary.save_current_level()
    log("Created and saved " + MAP_PATH)
    log("Blockout complete. Assign a visible player Blueprint and materials in the editor.")

try:
    build()
except Exception as error:
    unreal.log_error("[BanuGoshasp] Courtyard generation failed: " + str(error))
    raise
