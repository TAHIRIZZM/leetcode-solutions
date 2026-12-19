# 200. Number of Islands

- **Difficulty:** Medium
- **Topic:** Trees & Graphs
- **Problem Link:** https://leetcode.com/problems/number-of-islands/
- **Solutions:** [solution.py](./solution.py) | [solution.cpp](./solution.cpp)

## Approach

Iterate over every cell in `grid`. Whenever an unvisited land cell (`'1'`) is found, increment the island counter and run an iterative BFS flood-fill to mark all orthogonally connected `'1'` cells as `'0'` (visited) as soon as they are enqueued.

## Complexity

- **Time Complexity:** `O(m * n)` — each cell is visited and marked at most once.
- **Space Complexity:** `O(min(m, n))` for the BFS queue in the worst case (a grid filled with `'1'`s expands along a diagonal wavefront).

## Notes

- Marking `'1'` -> `'0'` **upon enqueueing** (rather than upon popping) prevents duplicate queue entries and avoids TLE/MLE.
- Iterative BFS avoids Python's recursion limit on large grids.

## Accepted Screenshot

![Accepted](./accepted.png)
