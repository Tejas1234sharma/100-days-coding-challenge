# Day 6 — 672. Bulb Switcher II

- **Date:** 2026-12-25
- **Difficulty:** Medium
- **Problem:** https://leetcode.com/problems/bulb-switcher-ii/
- **Language:** C++

## Approach

Only the parity of how many times each of the four buttons is pressed
matters, because pressing a button twice cancels itself out. That leaves at
most `2^4 = 16` button combinations, but the parity of the total number of
presses has to match the given number of presses, which cuts the reachable
states down further. On top of that, bulbs repeat their behaviour with a
period of 6, so once there are at least 3 bulbs the number of distinct
states stops growing with `n`. Working through the small cases by hand
gives a short table: with 0 presses there is 1 state; with 1 bulb at most
2 states; with 2 bulbs at most 4 states (only 3 after a single press); and
with 3 or more bulbs the count is 4 after 1 press, 7 after 2 presses, and
8 from 3 presses onwards. The solution just returns the matching entry
from that table.

## Complexity

- **Time:** O(1) — a few comparisons.
- **Space:** O(1) extra — no additional storage.
