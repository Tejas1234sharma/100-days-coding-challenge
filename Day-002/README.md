# Day 2 — 15. 3Sum

- **Date:** 2026-12-21
- **Difficulty:** Medium
- **Problem:** https://leetcode.com/problems/3sum/
- **Language:** C++

## Approach

Sort the array first. Fix one element at index `i`, then the remaining
problem is finding two elements after it that add up to `-nums[i]`, which a
two-pointer scan solves in linear time: if the current sum is too small move
the left pointer right, if it is too big move the right pointer left.
Duplicates are skipped at every level — for the fixed element and for both
pointers after a match — so each unique triplet is reported exactly once.
Once the fixed element is positive, no later triplet can sum to zero, so the
loop can stop early.

## Complexity

- **Time:** O(n^2) — sorting is O(n log n), and each fixed element costs one
  linear two-pointer scan.
- **Space:** O(1) extra, apart from the output (ignoring sort internals).
