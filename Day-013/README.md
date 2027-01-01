# Day 13 — 2027-01-01

## Problem

[3. Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/) — Medium

Today's Daily Challenge (278. First Bad Version) was already solved on my account, so I picked this unsolved Medium problem instead, rotating to sliding window.

## Approach

Use a sliding window over the string and remember the last index where each character appeared. The left edge of the window only moves forward: when the current character was last seen inside the current window, move the left edge to just after that previous occurrence. Otherwise the window keeps growing. After updating the character's last index, the current window length is a candidate for the answer, so track the maximum.

Keeping the left edge monotonic is the key detail — a previous occurrence that lies before the current window must not pull the left edge backwards.

## Complexity

- Time: O(n), where n is the length of the string — each character is processed once.
- Space: O(1) extra space for the fixed-size last-index table.
