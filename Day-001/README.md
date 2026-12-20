# Day 1 — 2104. Sum of Subarray Ranges

- **Date:** 2026-12-20
- **Difficulty:** Medium
- **Problem:** https://leetcode.com/problems/sum-of-subarray-ranges/
- **Language:** C++

## Approach

For every subarray, the range is `max - min`, so the answer is
(sum of subarray maximums) − (sum of subarray minimums). Both sums can be
computed in one pass each with a monotonic stack: for each element, count how
many subarrays it is responsible for as the maximum (or minimum) by finding
the previous and next greater (or smaller) element. Each element contributes
`value × left distance × right distance`. Strict vs non-strict comparisons on
the two sides make sure equal elements are counted exactly once.

## Complexity

- **Time:** O(n) — each element is pushed and popped at most once per pass.
- **Space:** O(n) — for the stack.
