# PA – Algorithms Basics 🧩

**PA** is a collection of C++ files I worked on during an **Algorithms Basics** course.  
It contains my implementations of arrays, stacks, queues, linked lists, sorting algorithms, and string matching techniques.  
These files were a hands-on way to explore fundamental programming concepts and practice algorithmic thinking.

## Tools

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![Visual Studio Code](https://img.shields.io/badge/VS%20Code-007ACC?style=for-the-badge&logo=visual-studio-code&logoColor=white)

## Project content

| File                     | Description                                                                                                                                                                                                                                                                                                                                              |
| ------------------------ | -------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| `algorithms.cpp`         | Implements string matching algorithms: <br> **Naive Search** – checks every position in the text for a match. <br> **Boyer-Moore (BM)** – uses a shift table to skip characters efficiently. <br> **Knuth-Morris-Pratt (KMP)** – uses a prefix table to avoid redundant comparisons. Menu allows running each algorithm and showing all match positions. |
| `array-operations.cpp`   | Provides array operations: create/delete array, display elements, find min/max, check primality of min, count elements, compute average. Menu allows generating random arrays and performing these operations.                                                                                                                                           |
| `bidirectional-list.cpp` | Doubly linked list implementation with operations: add/delete at beginning, end, or specified position; display element at a position or full list; delete entire list. Menu-driven interface for all operations.                                                                                                                                        |
| `list.cpp`               | Singly linked list with similar operations as bidirectional list: add/delete at beginning, end, or specific position; view element or entire list; delete whole list. Menu-driven for step-by-step interaction.                                                                                                                                          |
| `queue.cpp`              | Queue implementation with operations: check if empty, enqueue random numbers, dequeue, display front element, clear queue. Menu guides all actions.                                                                                                                                                                                                      |
| `stack.cpp`              | Stack implementation with operations: check if empty, push, pop, view top element, clear stack. Menu-driven interface.                                                                                                                                                                                                                                   |
| `sorting.cpp`            | Basic sorting algorithms on arrays: <br> **Selection Sort** – ascending/descending <br> **Bubble Sort** – ascending/descending <br> **Insertion Sort** – ascending/descending. Menu allows creating array, displaying, deleting, and performing sorting operations.                                                                                      |
| `sorting-2.cpp`          | Advanced sorting algorithms and array partitioning: <br> **QuickSort (Lomuto)** – standard recursive QuickSort <br> **QuickSort (Hoare / Dutch Flag)** – partitions array using `flagaPolska` (two-way) or `flagaFrancuska` (three-way) <br> Special boundary-based "flag" sorting. Menu allows testing all methods.                                     |

## Running / Compilation

To compile and run any of the C++ files:

1. Open a terminal in the project directory.
2. Compile using `g++` (or another compiler), for example:
    ```bash
    g++ sorting.cpp -o sorting
    ```
3. Run the executable:
    ```bash
    ./sorting
    ```
4. Repeat for other .cpp files as needed.
    > Tip: You can also open the project in an IDE like CLion, Qt Creator, or Visual Studio Code for easier compilation and debugging

## What I Learned

Through working on these files, I:

-   Got hands-on experience implementing and manipulating basic data structures like arrays, singly and doubly linked lists, stacks, and queues.
-   Practiced implementing various sorting algorithms, including Selection Sort, Bubble Sort, Insertion Sort, QuickSort (both Lomuto and Hoare/Dutch Flag variants), and the boundary-based “flag” sorting method.
-   Improved my problem-solving skills in C++ and learned how to design simple menu-driven programs to test and interact with my implementations.
