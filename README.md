# LockedLaboratory
Escape Room. A C++ mini-game designed to reinforce my understanding of structs, enums, type aliases, pointers, dynamic memory allocation, matrices, bitwise operations, and programming fundamentals.

## Game Overview
The player wakes up inside an abandoned laboratory and must find a way to escape. To unlock the exit, the player must explore the rooms, discover a hidden card and solve a riddle to collect it.

## Learning Objectives
- Structures and nested structures
- Pointers and references
- Passing arguments by value, reference, and pointer
- Dynamic memory allocation
- Pointers to structures
- Enumerations and scoped enumerations
- Bitwise operators and flags
- Typedef and type aliases
- Constants and constant expressions
- Two-dimensional arrays and matrices
- Programming fundamentals
- Git and version control

## Game Entities
Entity: Player
Attributes and State: Current coordinates, current room, keycard possession, exit discovery

Entity: Keycard
Attributes and State: Coordinates, discovery state, collection state

Entity: Room
Attributes and State: Grid, boundaries, connecting doors

Entity: Exit
Attributes and state: Coordinates, access requirements

## Game Environment
The game consists of two interconnected rooms:

- Storage Room — the player's starting location.
- Laboratory Room — contains the exit.

The rooms are represented using two-dimensional grids.

## Map Symbols
- `P` — Player
- `K` — Keycard
- `E` — Exit
- `D` — Door
- `#` — Wall
- `.` — Empty cell

## Controls
W -> move up
A -> move left
S -> move down
D -> move right
E -> Interact
Q -> Quit game

## Game Rules

###  Movement

- The player moves one cell at a time.
- Invalid movements do not change the player's position.
- A new input is requested after an invalid movement.

### Room Transition

- The player can move between rooms through connecting doors.
- The current room is updated when the player passes through a door.

## Keycard Discovery and Collection

- The keycard is placed at a random position.
- Initially, the keycard is hidden.
- The keycard becomes visible once the player reaches its coordinates.
- The player must correctly answer a riddle to collect the keycard.

### Interaction

- The player can interact with discovered entities.
- Interacting with an empty cell has no effect.

### Victory Condition

- The exit requires a keycard.
- Access is denied if the player does not possess the keycard.
- The game is won when the player successfully accesses the exit.

## Technologies
C++, Git, GitHub, Visual Studio Code, MinGW / GCC

## Project Status
In development
