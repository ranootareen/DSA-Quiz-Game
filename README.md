# DSA Quiz Game — Smart Quiz System

A C++ console application developed for the **Data Structures and Algorithms (Lab)** course (`BS(AI)-3D`) at **Shaheed Zulfikar Ali Bhutto Institute of Science & Technology University (SZABIST-ISB)**, Department of Robotics & Artificial Intelligence.

> **Repository Status:** Initial setup phase. The `main` branch currently contains **only** `README.md` and `proposal.md`. No project implementation or source code is included on `main` initially.

## Project Overview

The **Smart Quiz System** upgrades our mid-semester five-question Quiz Game (P1) into a complete quiz application with player accounts, a searchable question bank, category and difficulty-based quiz rounds, instant checking with skip option, result reports, answer review, a leaderboard, and persistent file storage.

- **Project Proposal:** [proposal.md](./proposal.md)
- **Language & Standard:** C++ (C++11, compiled with MinGW `g++`)
- **Core Data Structures & Algorithms:**
  - Hash Table with chaining (player accounts)
  - Binary Search Tree & Inorder Traversal (question bank)
  - Queue (FIFO quiz question serving)
  - Stack (LIFO answer review)
  - Max-Heap & Heap Sort (leaderboard ranking)
  - Binary Search (player lookup in sorted ranking)
  - File Handling (pipe-delimited persistence: `questions.txt`, `players.txt`, `scores.txt`)
- **Submitted To:** Muhammad Waleed
- **Submission Date:** 1st Jan, 2027
- **Designated Merger (`main`):** `@mananbaladi` (Manan Baladi)

## Team Members & Assigned Branches

| S.No. | Name | Registration No. | GitHub Username | Assigned Branch | Assigned Module |
| :---: | :--- | :---: | :--- | :--- | :--- |
| 01 | Muhammad Talal Khalid | `25108324` | `@tlallkhalid24-collab` | `feature/talal-question-bank-bst` | Question Bank module (`BST`) |
| 02 | Manan | `25108312` | `@mananbaladi` | `feature/manan-quiz-engine` | `Question` class and Quiz Engine module (queue, stack, scoring, result report, answer review) |
| 03 | Inam Pasha | `25108307` | `@inampasha009` | `feature/inam-player-accounts-hash` | Player Accounts module (hash table, `User` classes) |
| 04 | Rehan Khan | `25108320` | `@ranootareen` | `feature/rehan-leaderboard-heap` | Leaderboard module (max-heap, binary search) |
| 05 | Shehryar Ali | `25108334` | `@sherryworld-stack` | `feature/shehryar-file-handling-ui` | File Handling and user interface module |

## Planned Folder Structure

*(To be populated via reviewed Pull Requests — not present on `main` initially.)*

- `Question.h` — Question model class
- `User.h` — Base `User` class with `Player` and `Admin` subclasses
- `HashTable.h` — Player account management with chaining
- `QuestionBST.h` — Question bank storage and search
- `QuizEngine.h` — Quiz round logic using queue and stack
- `Leaderboard.h` — Max-heap ranking, heap sort, and binary search
- `FileManager.h` — Load/save pipe-delimited records (`questions.txt`, `players.txt`, `scores.txt`)
- `main.cpp` — Menu-driven entry point connecting all modules

Only source files (`.cpp`, `.h`) and documentation should be committed. Do **not** upload `.exe` binaries or build folders.

## Compile & Run *(once source code is merged)*

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o smart_quiz
./smart_quiz
```

*(On Windows with MinGW: `smart_quiz.exe`.)*

## Branching & Pull Request Workflow

To clearly track each team member's individual contributions:

1. **Keep `main` clean initially:** Only `README.md` and `proposal.md` reside on `main` at the start. Do **not** push source code directly to `main`.
2. **Create your own feature branch** from `main`:
   ```bash
   git checkout main
   git pull origin main
   git checkout -b feature/<your-name>-<task>
   ```
3. **Work and commit on your feature branch:** Write clear commit messages describing each change, then push your branch:
   ```bash
   git add .
   git commit -m "Describe your change"
   git push -u origin feature/<your-name>-<task>
   ```
4. **Open a Pull Request (PR):** When your module is complete, submit a PR targeting `main` with a summary of your work and testing notes.
5. **Single designated merger:** Once the entire project is complete and all Pull Requests have been reviewed and approved, **only `@mananbaladi` (Manan Baladi)** should merge the approved Pull Requests into `main`.
