# Day 04 — Functions, Recursion, Backtracking and Linked Lists

Studied on December 16–17, 2026. Linked lists were revisited on Day 05.

These are AI-assisted reference implementations for study, not independently authored solutions. Independent implementation and practice are still pending.

## 1. Functions and recursion

A function is a reusable block of instructions. Recursion solves a smaller version of a problem by calling the same function.

- Base case: when to stop.
- Recursive case: how to reduce the problem.
- Call stack: memory that tracks unfinished function calls.

Factorial example: factorial(4) = 4 × 3 × 2 × 1 = 24; factorial(0) = 1. For valid small nonnegative inputs it takes O(n) time and O(n) auxiliary space.

## 2. Backtracking

Make a choice, explore it, undo the choice and try another. Example: generate strings containing every possible sequence of n binary digits.

```text
          ""
       /      \
      0        1
     / \      / \
    00  01   10  11
```

There are 2^n possible strings. Printing them takes O(n × 2^n) time, with O(n) auxiliary space when one working string is modified and restored.

Applications: puzzle solvers, maze exploration and constraint-based search.

## 3. Pointers and dynamic memory

- `&x`: address of variable x.
- `int* p = &x`: store that address in a pointer.
- `*p`: access the original value at that address (dereference).
- `new`: allocate memory dynamically.
- `delete`: release memory allocated with new.
- `nullptr`: pointer to no object.

Do not dereference null or deleted pointers. Use containers and smart pointers where possible in production C++.

## 4. Linked lists

A node stores data and a link to another node.

```text
head → [10 | next] → [20 | next] → [30 | null]
```

A singly linked list follows next links; a doubly linked list has both previous and next links; a circular list links its last node back to its first.

| Operation (singly linked list) | Time |
| --- | --- |
| Traverse / find a value | O(n) |
| Access an element by index | O(n) |
| Insert at head | O(1) |
| Delete head | O(1) |
| Reverse in place | O(n) |

Insertion elsewhere may also require finding the preceding node. A linked list uses pointer storage and may have poorer memory locality than an array.

Applications: navigation structures, playlists, and LRU caches (with a doubly linked list and hash map). Merge sort and quicksort implementations are deferred for further study.

## Run the examples

From the repository root (Windows PowerShell, C++17):

```powershell
g++ -std=c++17 -Wall -Wextra Day04/recursion.cpp -o recursion.exe
.\recursion.exe
g++ -std=c++17 -Wall -Wextra Day04/linked_list.cpp -o linked_list.exe
.\linked_list.exe
```

Both examples contain assertion-based checks. Run without defining NDEBUG.

## Independent challenges (pending)

1. Write a recursive function that adds the integers from 1 to n; handle n = 0.
2. Generate binary strings of length 3 by choosing, exploring and undoing.
3. Build a singly linked list, insert a node at the head, traverse it, delete the head and free all remaining nodes. Test an empty list.
4. Explain why random index access takes O(n) in a linked list and O(1) in an array.
