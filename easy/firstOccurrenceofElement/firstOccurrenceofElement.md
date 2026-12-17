# [Problem #28] — Find the Index of the First Occurrence in a String

**Difficulty:** Easy   
**Link:** [Find the Index of the First Occurrence in a String](https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/description/)  
**Tags:** `string` `two-pointers` `string-matching`  

---

## Problem

Given two strings `haystack` and `needle`, return the index of the first occurrence of `needle` in `haystack`, or -1 if `needle` is not part of `haystack`.

---

## Approach

The brute-force idea: use two pointers, i and j. i marks the start of a candidate window in haystack; j scans across needle, comparing needle[j] to haystack[i+j] (offset by i so the comparison stays aligned with the current window). i only needs to iterate up to `len(haystack) - len(needle)`, since any later start wouldn't leave room for a full match.

The one inefficiency: iterating through the whole substring even after an early character mismatch. The fix is a simple early exit — as soon as needle[j] and haystack[i+j] disagree, break out of the inner loop and move to the next window.

Pseudocode:

1. Get lengths of haystack and needle  
2. For i in range(len(haystack) - len(needle)):  
    3. For j in range(len(needle)):  
        4. If needle[j] != haystack[i+j], break the inner loop  
        5. If j reaches the last index of needle with no mismatch, return i  
6. Return -1 (no match found)

---

## Complexity

| | Complexity |
|---|---|
| Time | O(n·m) |
| Space | O(1) |

---

## Edge Cases

- `needle` is empty — should return 0.
- `needle` is longer than `haystack` — no valid window exists, returns -1.

---

## Notes / Alternative Approaches

- KMP (Knuth-Morris-Pratt) achieves O(n + m) time by precomputing a failure function for `needle`, avoiding the re-scanning this brute-force approach does on a mismatch.
