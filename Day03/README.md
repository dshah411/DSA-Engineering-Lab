# Day 03 — Searching, sorting and array techniques

- Vector: resizable array; index access O(1), append amortized O(1).
- String: sequence of characters. A palindrome matches when read from either end.
- Binary search: repeatedly halves a sorted search range; O(log n) worst case.
- Bubble sort swaps neighbours; selection sort selects the smallest remaining element; insertion sort inserts each element into its sorted prefix. All have O(n²) worst-case time. Insertion sort has O(n) best-case time.
- Merge sort divides and merges (O(n log n) time); quicksort partitions around a pivot (O(n log n) average, O(n²) worst case). Implementations deferred until recursion.
- Two pointers: track two positions. Pair sum on sorted input takes O(n) time and O(1) extra space.
- Prefix sum: store cumulative totals, O(n) preparation and extra space, O(1) per valid range query on unchanged data.
- Fixed sliding window: remove the departing value and add the incoming value, O(n) time and O(1) extra space.

Real uses: leaderboard sorting, sorted record lookup, and rolling statistics such as earnings over consecutive days.

`algorithms.cpp` contains guided examples with checks. Functions group reusable instructions under a name; the code is reference material, not proof of independent mastery. Try implementing binary search and maximum window sum independently. Test a missing target, duplicates and negative numbers.
