# Day 3 — 3545. Minimum Deletions for At Most K Distinct Characters

- **Date:** 2026-12-22
- **Difficulty:** Easy
- **Problem:** https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
- **Language:** C++

## Approach

Count how many times each lowercase letter appears. If the number of
distinct characters is already at most `k`, nothing needs to be deleted.
Otherwise, whole characters have to go: to keep deletions minimum, remove
the characters with the smallest frequencies first. So sort the non-zero
frequencies in ascending order and add up the smallest
`distinct - k` of them — that sum is the minimum number of deletions.

## Complexity

- **Time:** O(n + 26 log 26) — one pass to count frequencies, then sorting
  at most 26 values.
- **Space:** O(1) extra — the frequency array has a fixed size of 26.
