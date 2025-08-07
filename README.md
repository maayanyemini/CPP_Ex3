
markdown
Copy
Edit
# 🃏 Coup Game – C++ Implementation with SFML GUI

---

## 🎯 Overview

This project is a full-featured C++ version of the bluff-based strategy game **Coup**, complete with a graphical interface built using **SFML**, object-oriented modular design, and extensive unit testing to ensure game stability and correctness.

---

## 🗂️ Project Files & Structure

- `main.cpp` – Entry point for running the demo game.
- `Game.cpp` / `Game.h` – Core gameplay logic: actions, rules, and turn flow.
- `Player.cpp` / `Player.h` – Manages player data, coins, and actions.
- `Roles/` – Contains all role-specific classes (`Spy`, `Judge`, `General`, `Baron`, `Governor`, `Merchant`), each extending `Player`.
- `GameGUI.cpp` / `GameGUI.h` – SFML-based graphical interface implementation.
- `GameTest.cpp`, `PlayerTest.cpp` – Unit tests for both the game engine and player behaviors.
- `Makefile` – Compile, run tests, check for memory leaks, or launch the GUI.

---

## 🕹️ Gameplay Summary

- Players are assigned secret roles and take turns performing actions.
- Available actions include gathering income, taxing, bribing, arresting, or launching a coup.
- Each role has special abilities that can impact gameplay or block other players.
- The goal: eliminate all opponents using strategy, deception, and timing.
- Invalid or illegal actions throw exceptions and can be blocked.

---

## 🧪 Testing

The project comes with a robust set of unit tests that cover:

- Special role actions and validations
- Game flow, including turn order and winning conditions
- Illegal moves and exception handling
- Edge cases and boundary behavior

---

## 🎨 Graphical UI (SFML)

Features of the GUI include:

- Welcome and game setup screens
- Player name and count input with validation
- Role assignment and reveal stages
- Visual game board showing real-time player status
- Interactive dialogs for targeting, choices, and error messages

---

## ⚙️ How to Build & Run

Use the included Makefile for all build operations:

```bash
make Main        # Run the game logic without GUI
make test        # Run all unit tests
make valgrind    # Run memory leak checks with Valgrind
make clean       # Remove compiled binaries and temp files
make GUI         # Launch the SFML graphical game

💡 Note: SFML must be installed to run the graphical version.

📋 Requirements
C++17 or newer
SFML 2.5 or later

👩‍💻 Author
Maayan Cohen Yemini
Email: Maayanyemini123@gmail.com
