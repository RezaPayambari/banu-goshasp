# Banu Goshasp

A story-driven third-person action-adventure RPG inspired by the **Banu Goshasp Nameh** and the Shahnameh tradition.

> **Adaptation note:** The source poem begins with Goshasp and Faramarz already old enough to ride, hunt and fight. The newborn and childhood opening in this game is an original narrative expansion, not an episode directly narrated in the poem. The project will keep source-derived events distinct from invented connective material.

## Project direction
- **Genre:** Single-player action-adventure RPG
- **Target:** Windows PC (initial target)
- **Engine:** Unreal Engine 5
- **Implementation:** Blueprints first for rapid prototyping; C++ for systems that benefit from native code
- **Camera:** Third-person
- **Art direction:** Semi-realistic Persian fantasy, drawing visual inspiration from Persian miniature painting, historic textiles, architecture and ornament

## Player fantasy
Experience Goshasp's journey from a child growing up in the shadow of Rostam to a formidable warrior whose courage, skill and choices shape her own reputation.

## Core pillars
1. **A heroine with agency** — Goshasp is defined by her own decisions and achievements.
2. **Skillful combat** — readable melee encounters, ranged combat, mounted movement and duels.
3. **A living epic world** — travel through Sistan, Zabulistan, the Iranian frontier, Turan and Indian kingdoms.
4. **More than fighting** — hunting, tracking, dialogue, negotiation and leadership matter.

## First playable milestone
**The First Lesson** — a 10–20 minute prototype in a Zabulistan training courtyard. The player controls a young Goshasp, meets Faramarz and Rostam, learns movement and camera controls, practises attacks and blocks, and completes a short sparring challenge.

## Documentation
- [Game Design Document](Documentation/GDD.md)
- [Story outline](Documentation/Story.md)
- [Characters](Documentation/Characters.md)
- [Technical design](Documentation/TechnicalDesign.md)
- [Roadmap](Documentation/Roadmap.md)

## Source and adaptation policy
The uploaded *Banu Goshasp Nameh* PDF is the primary narrative reference. Every story beat should be tagged during development as:
- **Source:** directly supported by the poem
- **Adaptation:** staging, dialogue or connective detail added to make the game playable
- **Original:** newly invented material, including the playable infancy/childhood prologue

Do not present invented scenes, dialogue or chronology as quotations or facts from the poem.

## Unreal Editor blockout

The first training-courtyard blockout can be generated inside Unreal Editor with the Python script in [Scripts/Editor](Scripts/Editor/README.md). Follow the [Training Courtyard Setup](Documentation/TrainingCourtyardSetup.md) guide. The script creates the level locally in Unreal; GitHub stores the script, not the generated Unreal map asset.
