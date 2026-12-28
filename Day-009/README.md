# Day 9 — 3964. Minimum Lights to Illuminate a Road

- **Date:** 2026-12-28
- **Difficulty:** Medium
- **Problem:** https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
- **Language:** C++

## Approach

First mark every position already lit by an existing bulb. Each bulb at
index `i` with strength `v` covers the range `[i - v, i + v]` clamped to the
array, and a difference array applies all of these range updates in linear
time; a prefix sum over it tells which positions are already visible.

Then scan left to right. Whenever an uncovered position `i` is found, install
a new bulb at `i + 1` (or at the last index if `i` is the end). A new bulb
lights its own position and both neighbours, so placing it one step ahead
covers `i`, `i + 1` and `i + 2` — the furthest reach possible while still
covering `i`. This greedy choice is optimal: any valid answer must cover `i`
with a bulb at `i - 1`, `i` or `i + 1`, and `i + 1` reaches the farthest
right, so it never hurts. Mark the newly covered positions and jump past
them, counting one bulb per uncovered gap segment.

## Complexity

- **Time:** O(n) — one pass for the difference array and one greedy scan.
- **Space:** O(n) for the difference and coverage arrays.
