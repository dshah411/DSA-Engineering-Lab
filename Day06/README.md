# Day 06 — Trees, Binary Search Trees and Heaps

Studied on December 18, 2026. These are AI-assisted reference implementations; independent coding practice is still pending.

## 1. Trees

A tree organizes nodes hierarchically. A root has no parent, an edge connects nodes, and a leaf has no children. Depth is the number of edges from the root to a node. Height is the longest downward path in edges; this example uses height -1 for an empty tree.

A binary tree has at most two children per node.

```text
          A
        /   \
       B     C
      / \
     D   E
```

| Traversal | Rule | Result |
| --- | --- | --- |
| Preorder | Root, left, right | A B D E C |
| Inorder | Left, root, right | D B E A C |
| Postorder | Left, right, root | D E B C A |
| Level order | Level by level using a queue | A B C D E |

Every traversal takes O(n) time. Recursive traversal needs O(h) call-stack space for height h (O(h+1) including the root call); level order needs O(w) queue space for maximum tree width w. The examples also store the output in vectors, which takes O(n) additional space.

Full: every node has zero or two children. Perfect: all internal nodes have two children and all leaves have the same depth. Complete: levels are filled except possibly the last, which fills left to right.

## 2. Binary search tree (BST)

In a BST with distinct values, every value in the left subtree is smaller than the root, and every value in the right subtree is larger.

```text
          50
         /  \
       30    70
      / \    / \
     20 40  60 80
```

To find 60, start at 50, go right to 70, then left to 60. Insert by following the same comparisons until an empty child position is found. Inorder traversal produces sorted values.

| Operation | Balanced BST | Skewed BST worst case |
| --- | --- | --- |
| Search | O(log n) | O(n) |
| Insert | O(log n) | O(n) |
| Delete | O(log n) | O(n) |

This implementation ignores duplicate insertions. BST deletion (not yet implemented in our lessons) involves leaf nodes, nodes with one child, and nodes with two children. Self-balancing trees are a future topic.

## 3. Binary heap and priority queue

A heap is a complete binary tree with a parent-child ordering rule. A max heap has the largest element at its root; a min heap has the smallest at its root. Heap elements are not necessarily fully sorted.

```text
          90
        /    \
      70      60
     /  \    /
    20  40  30

Array: [90, 70, 60, 20, 40, 30]
```

For a valid zero-based index i, left child = 2*i+1, right child = 2*i+2 (only if within size), parent = (i-1)/2 for a non-root node.

| Operation | Time |
| --- | --- |
| Read top | O(1) |
| Insert / remove top | O(log n) heap work |
| Build heap from n elements | O(n) |
| Search arbitrary value | O(n) worst case |

A vector-backed heap insertion can additionally incur occasional O(n) reallocation. C++ priority_queue is a max heap by default; greater<int> provides min-heap ordering.

Applications: folder hierarchies, ordered lookups, game task scheduling, top-K values and shortest-path algorithms.

## Run and verify

From the repository root in PowerShell, compile and run each example separately:

```powershell
g++ -std=c++17 -Wall -Wextra Day06/trees.cpp -o trees.exe
.\trees.exe
g++ -std=c++17 -Wall -Wextra Day06/bst.cpp -o bst.exe
.\bst.exe
g++ -std=c++17 -Wall -Wextra Day06/heaps.cpp -o heaps.exe
.\heaps.exe
```

The programs include assertion-based tests. Compile without defining NDEBUG.

## Independent challenges (pending)

1. Draw a binary tree and predict its four traversal orders.
2. Write a BST search function and test present and absent keys; insert ascending keys and observe its height.
3. Use priority_queue to process game tasks in the order of their priority.
4. Explain why a heap is better for repeatedly retrieving the largest value, but a balanced BST is better for searching arbitrary values.
