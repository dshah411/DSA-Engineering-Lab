# Day 02 — Arrays

An array stores same-type elements in consecutive memory locations. Indexing begins at zero. A built-in array has fixed capacity.

| Operation | Time | Extra space |
| --- | --- | --- |
| Access or update by valid index | O(1) | O(1) |
| Sum, min/max, even/odd count | O(n) | O(1) |
| Linear search | O(n) worst case | O(1) |
| Reverse in place | O(n) | O(1) |
| Insert/delete with shifting | O(n) worst case | O(1) |

Study notes from practice: declare loop counters; calculate final averages and print final results after loops; use floating-point division for fractional averages; report unsuccessful searches only after checking all candidates.

Real use: game inventories, scores and collections of numerical readings.

`arrays.cpp` contains guided reference solutions and checks. Reimplement linear search and reversal without looking, then test absent targets and odd-length arrays. Insertion needs spare capacity; deletion changes the logical size rather than the allocated capacity.
