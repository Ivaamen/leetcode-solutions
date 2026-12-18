# [Problem #121] — Best Time to Buy and Sell Stock

**Difficulty:** Easy  
**Link:** [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/description/)  
**Tags:** `array` `dynamic-programming`  

---

## Problem

You are given an array `prices` where `prices[i]` is the price of a given stock on the $i^{th}$ day.

You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.

Return the maximum profit you can achieve from this transaction. If you cannot achieve any profit, return 0.

---

## Approach

algorithm: dynamic programming

explanation: To return the largest amount of profit, we have to maximize the sell price and minimize the buy price. The output is the profit, calculated as the sell price - buy price. We are given that the buy price must be before the sellPrice.

The immediate solution that jumped out was simply finding the range of the data, e.g. finding the maxium value then the minimum value, where their difference would be the highest of the dataset. The direct problem with this approach is that it ignores the possibility that the maximum value comes before the minimum value, violating the rule that the sellPrice has to be after the buyPrice.

We can find the most optimal buy price that precedes the current position `i` by finding the smallest value that exists up until `i-1`. Then, for that same iteration, we can check if this difference is the largest out of all possible differences in the array. A finishing touch: if the buyPrice is higher than the sellPrice, we can immediately void that case since it will produce some negative value, so we skip that case.

Pseudocode:

1. Handle edge cases: if there are 0 elements in the array or only 1 element, return 0.  
2. Initialize variables: `maxProfit = 0`, `buyPrice = prices[0]`.  
3. For each day from the second day onwards (`i = 1` to end):  
    4. Update `sellPrice` to the current day's price.  
    5. Update `buyPrice` to be the minimum of the previous day's price and the current `buyPrice`.  
    6. If `buyPrice` is higher than `sellPrice`, continue to the next day.  
    7. Update `maxProfit` to be the maximum of its current value and the profit of selling on that day (`sellPrice - buyPrice`).  
8. Return `maxProfit`.

---

## Complexity

| | Complexity |
|---|---|
| Time | O(n) |
| Space | O(1) |

---

## Edge Cases

- With 0 elements, the maximum profit is 0.  
- With only 1 element, we need at least two days to have a buy and a sell date, so we return 0.

---

## Notes / Alternative Approaches

- This approach is similar to Kadane's Algorithm. Instead of maintaining the maximum sum of a contiguous subarray, we are keeping track of the minimum buy price seen so far and calculating the potential profit for each day.
- A brute-force solution with $O(n^2)$ time complexity would involve checking every possible combination of buy and sell days. The optimal approach reduces this complexity significantly.
