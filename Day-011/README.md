# Day 11 - 155. Min Stack

- Date: 2026-12-30
- Problem: [155. Min Stack](https://leetcode.com/problems/min-stack/)
- Difficulty: Medium
- Topic: Stack, Design

## Approach

Each stack entry stores a pair: the pushed value and the minimum of all
values in the stack up to and including that entry. When pushing, the new
minimum is the smaller of the pushed value and the minimum stored at the
current top. Popping simply removes the top pair, which automatically
restores the previous minimum stored in the new top. This makes `push`,
`pop`, `top`, and `getMin` all constant-time operations.

Note: today's Daily Challenge (2053. Kth Distinct String in an Array) was
already solved on my account, so I picked this unsolved Medium instead.

## Complexity

- Time: O(1) for each of `push`, `pop`, `top`, and `getMin`
- Space: O(n) for n pushed elements
