# Game Design Document

## 1. Overview
**Working title:** Banu Goshasp  
**Genre:** Third-person action-adventure RPG  
**Mode:** Single-player  
**Initial platform:** Windows PC  
**Engine:** Unreal Engine 5

The game follows Goshasp, daughter of Rostam, across the stages of her life. It combines exploration, character interaction, hunting, riding and combat with a story inspired by the Banu Goshasp Nameh.

### Adaptation boundary
The source poem does not narrate Goshasp's birth or infancy. The game may begin with her as a newborn, but that prologue and the childhood material are original creative additions. Source-derived episodes should be reviewed against the PDF before dialogue, quests or cinematics are finalised.

## 2. Design pillars
- **Agency and identity:** Goshasp earns recognition through her own actions.
- **Mastery:** the player learns and combines weapon, movement and tactical skills.
- **Epic adventure:** journeys connect family, court, frontier and foreign kingdoms.
- **Multiple forms of strength:** courage, judgement, diplomacy and leadership complement combat.

## 3. Player progression
The narrative is divided into life stages. Age transitions are story-driven; the player does not control a newborn through conventional action gameplay.

| Stage | Gameplay emphasis |
|---|---|
| Infancy / early childhood | Cinematic storytelling, family bonds, environmental discovery |
| Childhood | Basic movement, exploration, simple challenges and first lessons |
| Youth | Training, hunting, riding, tracking and introductory combat |
| Adult warrior | Full combat, duels, quests, travel, reputation and leadership |

## 4. Core gameplay loop
1. Arrive in a location and learn its situation.
2. Speak with characters and gather information.
3. Explore, track, hunt or prepare.
4. Complete a challenge, quest or combat encounter.
5. Receive story consequences, equipment or skill progression.
6. Continue the journey.

## 5. Skills
### Warrior
Sword, spear, mace, shield, wrestling, defence, timing and counterattacks.

### Hunter
Bow, tracking, stealth, riding, survival and reading environmental clues.

### Leader
Dialogue choices, negotiation, persuasion, command and conflict resolution.

Skills should unlock options and improve player expression rather than simply inflate damage numbers.

## 6. Combat
- Third-person melee with light/heavy attacks, blocks, dodges and counters.
- Weapon-specific reach, speed and handling.
- Ranged bow use for hunting and selected combat situations.
- Mounted traversal and carefully scoped mounted encounters.
- Duels designed around reading an opponent and responding to patterns.
- Mercy or surrender moments where supported by the story.

## 7. Exploration and quest design
Locations should have a distinct visual identity and a reason to revisit them. Activities can include conversations, training, hunting, tracking, gathering clues and optional challenges. Quest outcomes should be legible and avoid implying that every choice changes the historical/source events.

## 8. World and locations
- Zabulistan and Sistan: home, family, training and political centre.
- Iranian frontier: patrols, travel and conflict.
- Turan: major encounters and political tension.
- Indian kingdoms: later campaign and courtly encounters.

These are broad game regions; exact geography, travel order and historical presentation require further source and cultural research.

## 9. Art and audio
**Visual direction:** grounded fantasy with Persian miniature-inspired compositions, rich textiles, patterned armour, architecture, landscape palettes and ornamental UI. Avoid treating miniature painting as a single uniform style.

**Audio direction:** original score drawing on researched Persian musical traditions; environmental ambience; distinct combat and weapon feedback; voiced dialogue only after script review.

## 10. First playable prototype — The First Lesson
**Length:** 10–20 minutes  
**Location:** Zabulistan courtyard / training ground  
**Player character:** young Goshasp

Objectives:
1. Move around the courtyard and learn camera control.
2. Meet Faramarz and establish their sibling relationship.
3. Speak with Rostam and the trainer.
4. Practise a basic attack and a defensive block.
5. Complete a short sparring challenge.
6. Reach a checkpoint and end the prototype.

Acceptance criteria:
- Stable third-person movement and camera.
- One responsive melee attack and one defensive action.
- One sparring opponent with readable behaviour.
- Basic interaction prompt and dialogue.
- Checkpoint / restart flow.
- No placeholder content presented as source-accurate dialogue.

## 11. Scope discipline
Build a polished vertical slice before committing to a large open world. Use modular environments, a small number of weapons and one encounter type in the prototype. Defer complex mounted combat, large crowds, branching cinematic systems and full voice acting.
