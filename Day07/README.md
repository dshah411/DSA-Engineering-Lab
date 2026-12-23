# Day 07 — Graphs, Greedy Algorithms and Dynamic Programming

Studied on December 22, 2026. AI-assisted reference implementations for guided study; independent coding exercises and interview practice remain pending.

## 1. Graphs and traversal

A graph connects vertices (nodes) through edges. Edges can be directed or undirected, weighted or unweighted.

```text
        A
       / \
      B   C
     / \   |
    D   E--F
```

For the example, edges are A-B, A-C, B-D, B-E, C-F and E-F.

The adjacency list stores a list of neighbours for each vertex. It uses O(V+E) space. The adjacency matrix stores whether each pair is connected and uses O(V^2) space.

| Concept | BFS | DFS |
| --- | --- | --- |
| Strategy | Explore nearby vertices first | Explore deeply, then backtrack |
| Main tool | Queue | Recursion or stack |
| From A (neighbours in increasing order) | A B C D E F | A B D E F C |
| Time with adjacency list | O(V+E) | O(V+E) |
| Extra space (visited and traversal work, excluding graph) | O(V) | O(V) |

Mark vertices as visited to avoid repeated processing when cycles exist. From one start, the search only visits its reachable component. BFS finds shortest paths measured in number of edges in an unweighted graph; DFS does not generally find shortest paths.

`graphs.cpp` checks both traversal orders, handles a disconnected vertex, and verifies BFS distances.

## 2. Greedy algorithms

Greedy makes a locally preferred choice at each step. To be optimal, the problem must support the chosen greedy rule.

Activity selection: for maximizing the number of non-overlapping intervals of positive length, sort meetings by ending time and always choose the earliest-finishing compatible meeting. Intervals may touch at endpoints. Sorting takes O(n log n), selection takes O(n).

Counterexample: using coins 1, 3 and 4, largest coin first for amount 6 gives 4+1+1 (three coins), but 3+3 uses two coins.

`greedy.cpp` implements activity selection and demonstrates the coin counterexample.

## 3. Dynamic programming

DP stores solutions to smaller, recurring subproblems and uses them to solve a larger problem.

- Memoization: recursive calls with stored results.
- Tabulation: calculate results in a table from smaller states.

Unlimited positive coin denominations 1, 3, 4:

| Amount | 0 | 1 | 2 | 3 | 4 | 5 | 6 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| Minimum coins | 0 | 1 | 2 | 1 | 1 | 2 | 2 |

State: dp[x] = fewest coins needed to form x.
Base case: dp[0] = 0.
Transition: dp[x] = min(dp[x], 1 + dp[x-coin]) for each usable coin and reachable smaller state.
Unreachable states remain at a sentinel value and are reported as -1.

For amount A and C coin types, time O(A*C), auxiliary space O(A). This is a pseudopolynomial algorithm in the numerical amount. The demo expects nonnegative, reasonably sized amounts and positive coin values.

`dynamic_programming.cpp` checks optimal results, amount zero and impossible amounts.

## Compile and run

From the repository root in PowerShell:

```powershell
g++ -std=c++17 -Wall -Wextra Day07/graphs.cpp -o graphs.exe
.\graphs.exe
g++ -std=c++17 -Wall -Wextra Day07/greedy.cpp -o greedy.exe
.\greedy.exe
g++ -std=c++17 -Wall -Wextra Day07/dynamic_programming.cpp -o dp.exe
.\dp.exe
```

Keep assertions enabled (do not define NDEBUG).

## Independent challenges (pending)

1. Draw a graph with a cycle and predict BFS and DFS; run your own implementation and compare.
2. Change the meetings and independently implement the earliest-finish rule.
3. Find the fewest coins to make amount 11 using 1, 3 and 4. Explain the DP table.
4. Explain why BFS is suitable for a game maze with equal-cost moves, but weighted paths need a suitable weighted shortest-path algorithm.

## Applied engineering direction

Use graph traversal in a maze/pathfinding simulator; compare search algorithms using reproducible measurements. Use greedy and DP in scheduling and optimization experiments. The foundation sprint covers introductory concepts, not mastery.
