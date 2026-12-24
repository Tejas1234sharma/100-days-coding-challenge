# Day 5 — 319. Bulb Switcher

- **Date:** 2026-12-24
- **Difficulty:** Medium
- **Problem:** https://leetcode.com/problems/bulb-switcher/
- **Language:** C++

## Approach

A bulb ends up on exactly when it is toggled an odd number of times. Bulb
`k` is toggled once for every divisor of `k`, and divisors normally come in
pairs, so the count is odd only when `k` is a perfect square (its square
root pairs with itself). So the answer is simply how many perfect squares
lie between 1 and `n`, which is the integer square root of `n`. The code
takes a `long double` square root and then nudges the result up or down by
checking neighbouring squares, so floating-point rounding can never leave
it off by one.

## Complexity

- **Time:** O(1) — one square root plus at most a couple of corrections.
- **Space:** O(1) extra — only one variable.
