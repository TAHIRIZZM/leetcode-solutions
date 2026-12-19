# 102. Binary Tree Level Order Traversal

- **Difficulty:** Medium
- **Topic:** Trees & Graphs
- **Problem Link:** https://leetcode.com/problems/binary-tree-level-order-traversal/
- **Solutions:** [solution.py](./solution.py) | [solution.cpp](./solution.cpp)

## Approach

Perform Breadth-First Search (BFS) using a queue initialized with `root`. At the start of each iteration, snapshot the current queue size (`len(queue)` / `q.size()`), which represents the exact number of nodes on the current level. Pop that many nodes, record their values into `level`, and enqueue their non-null left and right children.

## Complexity

- **Time Complexity:** `O(n)` — every node is enqueued and dequeued exactly once.
- **Space Complexity:** `O(n)` — the queue holds at most `O(n)` nodes (up to `n/2` at the bottom level of a full binary tree).

## Notes

- Snapshotting the queue size per level avoids needing sentinel `null` markers in the queue.
- Also solvable with DFS by passing `depth` and appending to `result[depth]`.

## Accepted Screenshot

![Accepted](./accepted.png)
