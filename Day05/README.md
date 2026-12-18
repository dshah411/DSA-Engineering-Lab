# Day 05 — Stacks, Queues and Hashing

Concepts studied on December 17, 2026. These C++ examples are AI-assisted reference implementations for learning; independently written solutions and further practice are pending.

## Stack: last in, first out (LIFO)

```text
top -> [30]  last added, first removed
       [20]
       [10]
```

- push: add at the top.
- pop: remove the top.
- top: read the top without removing it.
- empty: check whether it contains no elements.

Applications: undo history, recursive function calls and checking balanced brackets. The default C++ stack supports these operations in O(1) time.

`stack.cpp` demonstrates the operations and implements a bracket checker. Closing brackets must match the most recently opened bracket.

## Queue: first in, first out (FIFO)

```text
remove <- front [A] [B] [C] rear <- add
```

- push: add at the back.
- pop: remove from the front.
- front / back: read either end.
- empty: check whether the queue contains no elements.

Applications: request processing, simple matchmaking, scheduling and breadth-first search. The default C++ queue supports these operations in O(1) time.

`queue.cpp` demonstrates a first-come-first-served matchmaking queue. Actual online matchmaking often also considers skill, latency and party sizes.

Never access or remove elements from an empty queue or stack.

## Hashing and key-value lookup

A hash function maps a key to a number used to choose a bucket. A collision occurs when distinct keys map to the same bucket.

Example with positive integer keys and five buckets: key % 5.

```text
0 -> []
1 -> [11] -> [21]   (collision handled by chaining)
2 -> [12]
3 -> []
4 -> []
```

- Hash map: stores keys and associated values.
- Hash set: stores unique keys.
- Chaining: handles collisions by storing multiple entries within a bucket.

`unordered_map` and `unordered_set` offer average O(1) lookup, insertion and removal under typical hashing assumptions (worst-case O(n)); an insertion may also trigger a rehash.

Frequency counting: `counts[item]++` increments the count for a key and initializes absent integer values to zero. For lookup without creating a missing key, use `find()`.

`hashing.cpp` demonstrates scores, item frequencies, duplicate detection and a small illustrative chaining table. Counting n fixed-size items takes expected O(n) time and O(u) additional storage for u distinct items.

## Run and verify

Requires a C++17 compiler. From the repository root in Windows PowerShell:

```powershell
g++ -std=c++17 -Wall -Wextra Day05/stack.cpp -o stack.exe
.\stack.exe
g++ -std=c++17 -Wall -Wextra Day05/queue.cpp -o queue.exe
.\queue.exe
g++ -std=c++17 -Wall -Wextra Day05/hashing.cpp -o hashing.exe
.\hashing.exe
```

The included assertion checks verify expected results. Compile without defining NDEBUG.

## Independent challenges

1. Simulate an undo system for three actions using a stack. Test undoing an empty history.
2. Create a queue of players, serve the first player, and add a new player.
3. Count the frequencies of items using a hash map; test empty input and repeated items.
4. Explain how collisions affect search time.

## Project direction

A multiplayer matchmaking simulator can combine queues for waiting players, hash maps for player information, sorting for leaderboards, and sliding windows for recent performance. A later project could implement an LRU cache using a hash map and a doubly linked list.
