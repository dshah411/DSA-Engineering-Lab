# Day 01 — Complexity

Time complexity describes how work grows with input size. Auxiliary space describes extra memory required by an algorithm.

| Pattern | Time |
| --- | --- |
| Direct array access | O(1) |
| Visit every element | O(n) |
| Double the counter each iteration | O(log n) |
| Two independent full loops nested | O(n²) |
| Full loop containing a doubling loop | O(n log n) |
| Two independent doubling loops nested | O((log n)²) |
| Doubling outer loop; inner loop runs i times | O(n) |

For n = 16, the last pattern performs 1 + 2 + 4 + 8 = 15 inner iterations, not 16 × 4. Count actual work instead of counting loops.

`complexity.cpp` illustrates these counts for small inputs. It is a guided example, not a timing benchmark. Try n = 8, 16 and 32 and explain the results yourself.
