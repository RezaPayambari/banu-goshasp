# Prototype map

The first level is created in Unreal Editor because Unreal map files are binary editor assets.

## Create the training courtyard
1. Open BanuGoshasp.uproject in Unreal Engine 5.
2. Create a new Basic level and save it as Content/Maps/TrainingCourtyard.
3. Add a large Cube as the courtyard floor; scale it to approximately X=20, Y=20, Z=0.5.
4. Add walls using scaled Cubes and leave an opening as the entrance.
5. Add simple cubes or cylinders as training posts and props.
6. Add a PlayerStart above the floor.
7. Save the level and set it as the Editor Startup Map and Game Default Map in Project Settings > Maps & Modes.

The configured GameMode spawns ABanuGoshaspCharacter.
