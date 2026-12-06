# Prototype milestone 2 — combat and training dummy

This milestone adds a first-pass melee hit test and a damageable training target.

## Added
- Left mouse performs a forward sphere sweep.
- Each actor hit by one swing receives damage once.
- The player cannot attack while holding block.
- ATrainingDummy tracks health and prints remaining HP.
- Attack damage, range and radius are editable on a Blueprint child of the player.

## Implementation notes
- This is a prototype hit test, not final sword combat. The debug sphere indicates the end of the sweep; it is not a sword mesh.
- There is no attack animation, combo system, hit reaction, death state, stamina, or enemy AI yet.
- The sweep uses the Pawn collision channel. Ensure the target mesh blocks Pawn.
- The training dummy has no mesh assigned in C++; create a Blueprint child and assign a static mesh in the editor.

## Create the visible player
1. Open the project in Unreal Engine 5 and allow the C++ module to compile.
2. In the Content Browser, create Content/Characters.
3. Create a Blueprint Class based on BanuGoshaspCharacter, named BP_GoshaspCharacter.
4. Add or assign a skeletal mesh (a mannequin is fine for this prototype).
5. Assign an appropriate Animation Blueprint if available.
6. In Project Settings → Maps & Modes, set the default pawn to BP_GoshaspCharacter (or set it in your GameMode Blueprint).

## Create a training dummy
1. Create a Blueprint Class based on TrainingDummy, named BP_TrainingDummy.
2. Assign a wooden training-post mesh to DummyMesh.
3. Confirm its collision blocks the Pawn channel.
4. Place several instances in front of the player spawn point.

## Build the first courtyard
- Create a level named L_TrainingCourtyard under Content/Maps.
- Use a large floor, perimeter walls, a gate, wooden posts and weapon racks.
- Place the player start and training dummies so the player can walk up and test attacks.
- Use warm daylight and restrained Persian architectural details as a first visual pass.

## Test checklist
- [ ] Project compiles in the installed UE5 version.
- [ ] Player Blueprint has a visible skeletal mesh.
- [ ] WASD and mouse camera controls work.
- [ ] Left mouse reports a hit when a dummy is in range.
- [ ] Dummy HP decreases once per attack.
- [ ] Right mouse enters block; left mouse does not attack while blocking.
- [ ] Dummy does not take damage outside attack range.

## Known limitation
The repository contains source code and setup documentation, not generated .uasset or .umap editor assets. Those must be created and saved from Unreal Editor. This code has not been compiled or run in an Unreal Engine environment here.