# [Problem #14] Longest Common Prefix

**Difficulty:** Easy   
**Link:** [Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/description/)  
**Tags:** `array` `string`  

---

## Problem

Given an array of strings `strs`, find the longest common prefix shared by all of the strings. If there is no common prefix, return an empty string.

---

## Approach

algorithm: iterate over the shortest word

explanation: To find the longest possible prefix, it is imperative to realize that the longest possible prefix HAS to be less than or equal to the length of the shortest word. This is because the prefix must be common among all of the words, meaning that a prefix that is longer than the length of the shortest word cannot be shared by all of the words (since it doesn't fit the shortest word anymore). That is the most important realization of the problem, since if we assume that the length of the shortest word is j, it means that we only have to iterate from 0 to j, and check if each word in the array shares the same characters of the word. Once we figure the number of values that they shared (using iterator k), we can just return a substring of the shortest word from 0 to k.

In code, we would start by handling the edge case that the length of array strs is 0, so that any errors of those types are handled quickly:

```cpp
if (strs.size() == 0) {return "";}
```

After that, we can do a single pass through the array to find the smallest word's length, and also the smallest word. Choosing a for loop and the std::min() function helps find that:

```cpp
int smallestLength = strs[0].length();
string smallestWord = "";
for (int i = 0; i < strs.size(); i++){
 smallestLength = min((int) strs[i].length(), smallestLength);
 if (smallestLength == strs[i].length()) {smallestWord = strs[i];}
}
```

Once we know the smallest word and its length, we can first iterate over the length of the smallest word, then over all of the strings in the array. We do it in this order so that we can systematically compare each index value of the smallest word to the index value in the larger words, and to break the loop and return the last longest shared one if it breaks somewhere in the middle.

```cpp
for (int j = 0; j < smallestLength; j++){
  for (int k = 0; k < strs.size(); k++){
    if (strs[k][j] != smallestWord[j]){
      return smallestWord.substr(0,j); 
    }
  }
}
```

Outside of the loop, if all of the checks pass and every word contains every character present in the smallest word, it means the entirety of the smallest word is itself the prefix that they all share. In that case, we must return the smallestWord itself, in its entirety:

```cpp
return smallestWord;
```

Pseudocode:

1. If strs is empty, return early  
2. Do a single pass through strs to find the smallest word and its length  
3. For each index j from 0 to the smallest length:  
    4. For each word k in strs:  
        5. Does the character at j in word k differ from the character at j in the smallest word?  
            6. If yes, return the substring of the smallest word from 0 to j  
7. Return the smallest word

---

## Complexity

| | Complexity |
|---|---|
| Time | O(n * m) |
| Space | O(1) |

*n = number of strings, m = length of the shortest word. Space excludes the returned string.*

---

## Edge Cases

- Empty array: handled first, before any loop runs.
- Entire smallest word is shared by every word: the loops finish without a mismatch, so the smallest word itself is returned.

---

## Notes / Alternative Approaches

-
