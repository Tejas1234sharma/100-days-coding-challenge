# Day 8 — 3894. Traffic Signal Color

- **Date:** 2026-12-27
- **Difficulty:** Easy
- **Problem:** https://leetcode.com/problems/traffic-signal-color/
- **Language:** C++

## Approach

The signal state is decided purely by which range the remaining timer
falls into, so the solution is a short chain of checks in order: exactly
0 means Green, exactly 30 means Orange, and anything strictly above 30
up to and including 90 means Red. Any other value does not match a valid
state, so it falls through to Invalid. Checking the exact values before
the range keeps the boundaries unambiguous.

## Complexity

- **Time:** O(1) — a fixed number of comparisons.
- **Space:** O(1) extra.
