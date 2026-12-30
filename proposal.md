# Shaheed Zulfikar Ali Bhutto Institute of Science & Technology University
## Department of Robotics & Artificial Intelligence

# DSA (Lab) Project Proposal-II: Smart Quiz System

- **Course / Section:** DSA-Lab BS(AI)-3D SZABIST-ISB
- **Last Date of Submission:** 1st Jan, 2027
- **Submitted to:** Muhammad Waleed

| S.No. | Name | Registration Number |
| :---: | :--- | :---: |
| 01 | Muhammad Talal Khalid | 25108324 |
| 02 | Manan | 25108312 |
| 03 | Inam Pasha | 25108307 |
| 04 | Rehan Khan | 25108320 |
| 05 | Shehryar Ali | 25108334 |

---

## 1. Abstract

The Smart Quiz System upgrades our mid-semester Quiz Game, which used only five fixed questions, into a complete quiz application. It provides player registration and login, a searchable question bank, category and difficulty based quiz rounds, instant checking, a result report, answer review and a leaderboard, with questions, players and scores saved in files. A hash table manages accounts, a binary search tree stores questions, a queue serves quiz questions, a stack records answers for review, and a max-heap maintains the leaderboard. The final program is a C++ console application.

## 2. Objective

- To manage player accounts efficiently using a hash table with chaining.
- To store, search, delete and display questions using a binary search tree.
- To serve quiz questions in order using a queue and review answers using a stack.
- To maintain top scores using a max-heap and search players using binary search.
- To save questions, players and scores in files so data remains after the program closes.

*Change since P1:* the fixed five-question game was upgraded into a complete system with accounts, a question bank, leaderboard and file storage, as approved by the instructor.

## 3. Problem Statement

In a manual quiz, questions are prepared and checked by hand, results take time, and previous scores are not recorded in an organized way. Our P1 Quiz Game had the same weakness in digital form: only five questions were fixed inside the code, there was no player account, no way to search or manage questions, and no leaderboard. This problem affects students who want quick practice with feedback and teachers who want to manage questions easily. The Smart Quiz System is a better solution because searching is faster, data is organized in suitable data structures, checking is automatic, and scores are saved and ranked.

## 4. Scope and Functional Requirements

- **Included:** player registration and login, admin question management, category and difficulty based quiz rounds, answer checking with skip option, result report, answer review, leaderboard, player search, and file storage.
- **Excluded:** graphical interface, online multiplayer mode and database server.
- **Assumptions:** one user uses the program at a time, usernames are unique, and every question has four options with one correct answer.

Functional requirements:
1. Register a new player with a unique username and password.
2. Log in a registered player and reject a wrong password.
3. Add, delete, search and view all questions as admin.
4. Start a quiz by selecting category and difficulty.
5. Serve questions one by one and allow the player to answer or skip.
6. Reject invalid answers and ask the player to enter the answer again.
7. Display a result report with correct, wrong, skipped, score and percentage.
8. Review answers from last to first.
9. Display the leaderboard and search a player in the ranking.
10. Save and load questions, players and scores from files.

Outputs produced by the program are the quiz result report, the answer review, the question list and the leaderboard.

## 5. Object-Oriented Design

*Figure 1: UML Class Diagram (to be inserted from the final code).*

The `Question` class stores id, category, difficulty, text, four options and the correct option. Its data is private and it provides constructors, getters and a display function, which is encapsulation. The `User` class is the base class with virtual `showMenu()` and `displayRole()` functions. `Player` and `Admin` are derived from `User` and override these functions, which shows inheritance and polymorphism. `HashTable`, `QuestionBST`, `QuizEngine`, `Leaderboard` and `FileManager` each hide their internal working behind simple functions, which is abstraction. In the main program, objects of these classes are created and connected through the menu flow.

## 6. Data Structures and Algorithms Implemented

| Data Structure / Algorithm | Where Used | Reason | Time Complexity |
| :--- | :--- | :--- | :--- |
| Hash Table (chaining) | Player accounts | Fast login and duplicate check | O(1) average |
| Binary Search Tree | Question bank | Search by ID and display in order | O(log n) average, O(n) worst |
| Queue | Quiz engine | Questions served first in, first out | O(1) enqueue / dequeue |
| Stack | Answer review | Last answer reviewed first | O(1) push / pop |
| Max-Heap | Leaderboard | Highest score remains at the top | O(log n) insert, O(1) top |
| Heap Sort | Final ranking | Scores arranged in descending order | O(n log n) |
| Binary Search | Player search | Fast search in sorted ranking | O(log n) |
| Inorder Traversal | View all questions | Questions displayed in ID order | O(n) |

Pseudocode for searching a question in the BST:

```text
search(node, id):
    if node is null: return not found
    if id == node.question.id: return node.question
    if id < node.question.id: return search(node.left, id)
    else: return search(node.right, id)
```

## 7. System Design

The program is menu-driven. The main function loads data from files, shows the main menu and calls the required module. Player accounts are handled by the hash table, questions by the BST, the quiz round by the queue and stack, ranking by the heap, and saving and loading by the file manager.

- *Figure 2: System Flowchart (to be inserted).* The flowchart shows the flow from loading data, through login and menu selection, to quiz, result, leaderboard and exit.
- *Figure 3: Module Interaction Diagram (to be inserted).* The diagram shows how main connects `FileManager`, `HashTable`, `QuestionBST`, `QuizEngine` and `Leaderboard`.

## 8. Module Description

| Module | Input | Process | Output | Structure Used |
| :--- | :--- | :--- | :--- | :--- |
| Player Accounts | Username, password | Hashing, duplicate check, login check | Login success or failure | Hash Table |
| Question Bank | Question data or ID | Insert, delete, search, inorder traversal | Question list or search result | BST |
| Quiz Engine | Selected questions, answers | Queue serving, checking, scoring, stack recording | Result report and answer review | Queue, Stack |
| Leaderboard | Player scores | Heap insertion, heap sort, binary search | Top players and player rank | Max-Heap |
| Storage and Interface | Menu choices, file data | Load, save, validation, menu flow | Screens and saved files | File Handling |

## 9. Implementation Details

The project is developed in C++ using Visual Studio Code with the MinGW `g++` compiler and the C++11 standard. The code is organized into header files for each module, namely `Question.h`, `User.h`, `HashTable.h`, `QuestionBST.h`, `QuizEngine.h`, `Leaderboard.h` and `FileManager.h`, with `main.cpp` connecting all modules. Data files `questions.txt`, `players.txt` and `scores.txt` use pipe-delimited records because question text may contain commas. STL containers `queue`, `stack` and `vector` are used in the quiz engine, recursion is used in BST operations, and file handling is used for permanent storage. Input validation checks menu choices and quiz answers so the program does not crash on wrong input. Each correct answer gives 10 marks; wrong and skipped answers give 0 marks.

## 10. C++ Source Code

The complete final code will be pasted here file by file in the order: header files, class files, main file, in Consolas font size 10. The same source files are submitted separately.

- `Question.h`
- `User.h`
- `HashTable.h`
- `QuestionBST.h`
- `QuizEngine.h`
- `Leaderboard.h`
- `FileManager.h`
- `main.cpp`

## 11. GitHub Repository and Collaboration

- **Repository Link:** https://github.com/ranootareen/DSA-Quiz-Game *(Note: the original PDF draft listed `https://github.com/mananbaladi/dsa-quiz-game`.)*
- **Repository Public:** Yes
- **Designated Merger (`main`):** `@mananbaladi` (Manan Baladi)

Every member works on a separate feature branch and opens a Pull Request into the `main` branch. Pull Requests are reviewed before merging and no member pushes directly to `main`. Commit messages describe the work done. The README contains the project title, group members, description, folder structure, and compile and run steps. Only source files are kept in the repository; `.exe` and build folders are not uploaded.

| Member Name | GitHub Username | Branch Name | Pull Request Link |
| :--- | :--- | :--- | :--- |
| Muhammad Talal Khalid | `tlallkhalid24-collab` | `feature/talal-question-bank-bst` | Pending |
| Manan | `mananbaladi` | `feature/manan-quiz-engine` | Pending *(earlier draft listed `mananbaladi/dsa-quiz-game#1`)* |
| Inam Pasha | `inampasha009` | `feature/inam-player-accounts-hash` | Pending |
| Rehan Khan | `ranootareen` | `feature/rehan-leaderboard-heap` | Pending |
| Shehryar Ali | `sherryworld-stack` | `feature/shehryar-file-handling-ui` | Pending |

## 12. Sample Outputs

Screenshots of the final running program will be inserted here with figure number, caption and explanation: main menu, registration, login failure, add question, search question, delete question, quiz round, result report, answer review, leaderboard, and at least two invalid-input cases. All outputs will come from the code pasted in Section 10.

## 13. Testing and Validation

| Test | Input | Expected | Actual | Pass/Fail |
| :--- | :--- | :--- | :--- | :--- |
| Register new player | New username | Account created | | |
| Duplicate username | Existing username | Registration rejected | | |
| Wrong password | Incorrect password | Login rejected | | |
| Search question | Existing ID | Question displayed | | |
| Delete missing question | Non-existing ID | Not found message | | |
| Invalid answer | Letter X | Ask again | Invalid input message, asked again | Pass |
| Skip question | S | Skipped counted, 0 marks | | |
| Correct answer | Correct option | +10 marks | Correct! +10 | Pass |
| Result report | 3 questions, 2 correct | Score 20/30, 66.7% | Score 20/30, 66.7% | Pass |
| Restart program | Saved data | Data loaded from files | | |

**Bug found and fixed:** the `correct`, `wrong` and `skipped` counters were not initialized in the `QuizEngine` constructor, so they could start from garbage values. They were initialized to zero. Another bug was an extra colon after `#endif`, which produced a compiler warning; it was removed.

## 14. Complexity Analysis

| Operation | Best Case | Average Case | Worst Case | Space |
| :--- | :--- | :--- | :--- | :--- |
| Hash login / duplicate check | O(1) | O(1) | O(n) | O(n) |
| BST search / insert / delete | O(1) | O(log n) | O(n) | O(n) |
| Queue serve question | O(1) | O(1) | O(1) | O(n) |
| Stack record / review answer | O(1) | O(1) | O(1) | O(n) |
| Heap insert score | O(1) | O(log n) | O(log n) | O(n) |
| Heap sort ranking | O(n log n) | O(n log n) | O(n log n) | O(1) extra |
| Binary search player | O(1) | O(log n) | O(log n) | O(1) |

Binary search is O(log n) because half of the sorted list is removed in every step. BST search is O(log n) on average because each comparison moves to only one side of the tree; it becomes O(n) when the tree is skewed like a linked list. Heap insertion is O(log n) because the new score moves up at most the height of the heap. Compared with linear search O(n), BST and binary search are much faster for a growing question bank and player list, which is why they were selected.

## 15. Challenges Faced

- **Challenge 1.** Problem: the compiler was not recognized in the VS Code terminal. Cause: the MinGW compiler folder was not added to the system PATH. Solution: the compiler was located inside the Dev-C++ folder and run with its complete path and the `-std=c++11` flag. Lesson: compiler setup must be checked before blaming the code.
- **Challenge 2.** Problem: the first Git commit failed with an author identity error. Cause: Git user name and email were not configured on the computer. Solution: both were set with `git config` and the commit and push were repeated. Lesson: Git identity is required before the first commit.
- **Challenge 3.** Problem: result counters could give wrong values. Cause: `correct`, `wrong` and `skipped` counters were declared but not initialized in the constructor. Solution: all counters were initialized to zero and the quiz was tested again with correct, wrong and skipped answers. Lesson: every member variable must be initialized in the constructor.

## 16. Conclusion and Future Enhancements

The Smart Quiz System achieves the objectives set for P2. It manages player accounts with a hash table, questions with a binary search tree, quiz rounds with a queue and stack, and ranking with a max-heap, while file handling keeps the data saved. Object oriented design, input validation and GitHub collaboration are applied throughout the project. The main limitation is that it is a console application for one user at a time and passwords are stored in a simple text file.

- Add a graphical user interface.
- Connect the system with a database instead of text files.
- Add online multiplayer quiz mode.
- Add a timer and lifelines in every quiz round.

## 17. Team Contribution

| Name | Registration No. | Tasks Completed | Pull Request Link |
| :--- | :---: | :--- | :--- |
| Muhammad Talal Khalid | 25108324 | Question Bank module (BST) | Pending |
| Manan | 25108312 | Question class and Quiz Engine module (queue, stack, scoring, result report, answer review) | Pending |
| Inam Pasha | 25108307 | Player Accounts module (hash table, User classes) | Pending |
| Rehan Khan | 25108320 | Leaderboard module (max-heap, binary search) | Pending |
| Shehryar Ali | 25108334 | File Handling and user interface module | Pending |

## 18. References

- [11] T. H. Cormen, C. E. Leiserson, R. L. Rivest and C. Stein, *Introduction to Algorithms*, MIT Press.
- [12] M. A. Weiss, *Data Structures and Algorithm Analysis in C++*, Pearson.
- [13] cplusplus.com, C++ Reference: `queue`, `stack`, `vector`, `fstream` and `cctype`.
- [14] GitHub Docs, *About Pull Requests* and *Collaborating with Pull Requests*.

The final `.cpp` and `.h` source files are submitted separately along with this report.
