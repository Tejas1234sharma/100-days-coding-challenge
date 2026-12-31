# Day 12 - 1791. Find Center of Star Graph

- Date: 2026-12-31
- Problem: [1791. Find Center of Star Graph](https://leetcode.com/problems/find-center-of-star-graph/)
- Difficulty: Easy
- Topic: Graph

## Approach

In a star graph, the center node is part of every edge, while each leaf
appears in exactly one edge. So the center must be the node common to the
first two edges. I check whether the first node of the first edge appears
in the second edge; if it does, it is the center, otherwise the other node
of the first edge is the center. No need to scan the remaining edges.

## Complexity

- Time: O(1)
- Space: O(1)
