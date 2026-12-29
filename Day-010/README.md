# Day 10 — 102. Binary Tree Level Order Traversal

- **Date:** 2026-12-29
- **Difficulty:** Medium
- **Problem:** https://leetcode.com/problems/binary-tree-level-order-traversal/
- **Language:** C++

## Approach

Use breadth-first search with a queue. Start with the root in the queue.
Before processing each level, record how many nodes are currently in the
queue — that count is exactly the size of the current level, because every
node in the queue at that moment belongs to the same depth. Pop that many
nodes, collect their values into the level's list, and push each node's left
and right children (in that order, so values stay left to right) for the next
level. Append the level list to the answer and repeat until the queue is
empty. An empty tree simply returns an empty answer.

Capturing the level size before the inner loop is the key detail: reading
the queue size inside the loop would let children pushed during the level
leak into the same level's list.

## Complexity

- **Time:** O(n) — every node is enqueued and dequeued exactly once.
- **Space:** O(n) — the queue can hold up to one full level of nodes, and the
  answer stores every node's value.
