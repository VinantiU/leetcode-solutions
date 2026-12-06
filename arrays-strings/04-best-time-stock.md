# 04 - Best Time to Buy and Sell Stock

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
**Topic:** Arrays & Strings
**Difficulty:** Easy

## Problem
Find max profit from buying once and selling once later.

## Approach
Track minPrice so far and maxProfit. For each price, update minPrice if lower, else check profit.

## Complexity
- Time: O(n)
- Space: O(1)

## Test Cases
- Test 1: prices = [7,1,5,3,6,4] -> 5 ✅
- Test 2 (Edge): prices = [7,6,4,3,1] -> 0 ✅

## Screenshot
- Output: 5 verified in VS Code terminal