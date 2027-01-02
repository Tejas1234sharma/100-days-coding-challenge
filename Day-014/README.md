# Day 14 — 2027-01-02

## Problem

[1796. Second Largest Digit in a String](https://leetcode.com/problems/second-largest-digit-in-a-string/) — Easy

This was today's Daily Challenge, and it was unsolved on my account, so I took it for Day 14.

## Approach

Scan the string once and track the largest and second largest distinct digits seen so far. Non-digit characters are skipped. When a digit beats the current largest, the old largest becomes the second largest. When a digit is smaller than the largest but bigger than the current second, it becomes the new second. Equal digits are ignored for the second spot, since the second largest must be a different digit. If no second distinct digit exists, the tracked second value stays at -1, which is exactly the required answer.

## Complexity

- Time: O(n), where n is the length of the string — each character is processed once.
- Space: O(1) extra space for the two tracked values.
