# Day 7 — 3842. Toggle Light Bulbs

- **Date:** 2026-12-26
- **Difficulty:** Easy
- **Problem:** https://leetcode.com/problems/toggle-light-bulbs/
- **Language:** C++

## Approach

Each bulb starts off, and every time its number appears in the array its
state flips. So a bulb ends up on exactly when its number appears an odd
number of times. Since bulb numbers only go from 1 to 100, a fixed-size
boolean array tracks the current state of every bulb: walk through the
input once, flipping the entry for each number seen. Afterwards, scanning
the array from 1 to 100 and collecting the bulbs that are on naturally
gives the answer in ascending order, with no separate sort needed.

## Complexity

- **Time:** O(n + 100) — one pass over the input, plus a fixed scan of the
  100 bulb states.
- **Space:** O(1) extra — the state array is fixed size.
