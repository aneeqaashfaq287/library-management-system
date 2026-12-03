# Library Management System — Labs 01 to 08

This project combines the concepts the student identified:
- Lab 01: C++ fundamentals, structures, classes, objects, pointers and modular files.
- Lab 02: Stack (LIFO) for borrow-history / undo-last-borrow.
- Lab 03: Queue (FIFO) for normal book requests and pending returns.
- Lab 04: Priority Queue for urgent book requests (larger priority number is served first).
- Lab 05: Singly Linked List for the main book collection, including insert, delete, search, display, sort and reverse.
- Lab 06: Circular Linked List for circular collection display and rotation.
- Lab 07: Doubly Linked List for forward and backward book navigation.
- Lab 08: Binary Search Tree indexed by Book ID, with Insert, Search, InOrder, PreOrder, PostOrder, FindMinimum and FindMaximum.

## Project structure
`include/` contains headers; `src/` contains implementations. Each major class has its own `.h` and `.cpp` file. `Book.h` is a shared data model.

## Build on Windows (MinGW g++)
Open the project folder in VS Code, then Terminal > New Terminal and run:
```bash
g++ -std=c++17 -Wall -Wextra -Iinclude src/*.cpp -o LibraryManagementSystem.exe
```
Run:
```powershell
.\LibraryManagementSystem.exe
```

## Build on Linux/macOS
```bash
g++ -std=c++17 -Wall -Wextra -Iinclude src/*.cpp -o library
./library
```

## Suggested Lab 08 test
Add these books in this order (any sample author/title is fine):
50 Data Structures
30 Database Systems
70 Operating Systems
20 Computer Networks
40 Artificial Intelligence
60 Software Engineering
80 Web Engineering

Expected BST traversals:
- Inorder: 20, 30, 40, 50, 60, 70, 80
- Preorder: 50, 30, 20, 40, 70, 60, 80
- Postorder: 20, 40, 30, 60, 80, 70, 50

## Notes
- This is a teaching project using a normal, non-self-balancing BST. Sorted insertion can produce a skewed tree.
- This implementation is based on the lab topics and filenames supplied in the conversation, not on unseen Lab 01–07 PDF rubrics. If the instructor's exact handouts specify additional function signatures or restrictions, those need to be checked against those documents.
