# 03 - Contains Duplicate

**Link:** https://leetcode.com/problems/contains-duplicate/
**Topic:** Arrays & Strings
**Difficulty:** Easy

## Problem
Check if any value appears at least twice in array.

## Approach
Compare every pair with two loops. If nums[i] == nums[j] -> true.

## Complexity
- Time: O(n^2)
- Space: O(1)

## Test Cases
- Test 1: nums = [1,2,3,1] -> true ✅
- Test 2 (Edge): nums = [1,2,3,4] -> false ✅

## Screenshot
- Output: true verified in VS Code terminal