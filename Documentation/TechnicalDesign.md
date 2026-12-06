# Technical Design

## Engine and language
- **Engine:** Unreal Engine 5
- **Primary implementation:** Blueprints for rapid iteration and designer-facing gameplay logic.
- **C++:** Introduce for reusable systems, performance-sensitive logic and complex architecture when justified.
- **Version control:** Git with Git LFS for large binary assets.

## Target
Initial target is Windows PC. Establish a minimum and recommended hardware profile only after a representative vertical slice exists.

## Project structure
Suggested Unreal project content organisation:

```text
Content/
  Characters/
  Environments/
  Gameplay/
  UI/
  Audio/
  Cinematics/
  Materials/
  Data/
Source/
  BanuGoshasp/
Documentation/
  GDD.md
  Story.md
  Characters.md
  TechnicalDesign.md
  Roadmap.md
```

## Core systems (planned)
1. Third-person character movement and camera.
2. Interaction and dialogue framework.
3. Combat: weapon data, attacks, defence, hit reactions and enemy state.
4. Skills and progression.
5. Quest / objective tracking.
6. Inventory and equipment.
7. Save checkpoints and player progress.
8. Mount / riding system (later milestone).
9. UI: HUD, prompts, menus and accessibility settings.

## Prototype architecture
Keep the first prototype deliberately small:
- One playable character.
- One courtyard level.
- One training opponent.
- One melee weapon.
- Basic attack and block.
- A few dialogue interactions.
- One checkpoint.

Prefer data-driven configuration for weapon parameters, skill values and interaction text where it reduces duplication. Avoid building a general-purpose framework before a real gameplay need exists.

## Art pipeline
- Block out levels with simple geometry before final assets.
- Establish scale and character proportions early.
- Use modular environment pieces.
- Track asset provenance, licences and source references.
- Use original or properly licensed music, sound and visual assets.

## Performance and quality
- Profile on the target hardware rather than relying on editor performance.
- Keep combat readable at the intended frame rate.
- Add input remapping, subtitles, adjustable camera sensitivity and basic accessibility options.
- Test keyboard/mouse and controller support.

## Repository conventions
- Use descriptive branch names, e.g. `feature/player-movement`.
- Keep commits focused.
- Do not commit generated build folders or large derived caches.
- Use Git LFS for suitable large binary source assets.
