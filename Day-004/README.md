# Day 4 — 74. Search a 2D Matrix

- **Date:** 2026-12-23
- **Difficulty:** Medium
- **Problem:** https://leetcode.com/problems/search-a-2d-matrix/
- **Language:** C++

## Approach

Each row is sorted, and the first element of every row is greater than the
last element of the previous row, so the whole matrix behaves like one
sorted array of `m * n` elements. Run a normal binary search over the flat
index range `0` to `m * n - 1`, converting a flat index `mid` back to a
cell with row `mid / n` and column `mid % n`. If the value at that cell
equals the target, return true; otherwise narrow the range as usual.
If the range empties, the target is not in the matrix.

## Complexity

- **Time:** O(log(m * n)) — one binary search over all cells.
- **Space:** O(1) extra — only a few index variables.
