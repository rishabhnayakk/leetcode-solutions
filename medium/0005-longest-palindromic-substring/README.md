# Longest Palindromic Substring

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, return *the longest* *palindromic* *substring* in `s`.

 

Original
C++
**Example 1:**

```
Input:string s = "babad";Output: "bab"
Explanation: "aba" is also a valid answer.

```

**Example 2:**

```
Input:string s = "cbbd";Output: "bb"

```

 

**Constraints:**

- 1 <= s.length <= 1000
- s consist of only digits and English letters.

## Solution

**Language:** C++  
**Runtime:** 22 ms (beats 35.85%)  
**Memory:** 22 MB (beats 26.72%)  
**Submitted:** 2026-11-29T19:46:19.287Z  

```cpp
class Solution {
public:
    string longestPalindrome(string s) {
        string ans = "";

        for (int i = 0; i < s.length(); i++) {
            int l = i, r = i;

            while (l >= 0 && r < s.length() && s[l] == s[r]) {
                if (r - l + 1 > ans.length())
                    ans = s.substr(l, r - l + 1);
                l--;
                r++;
            }

            l = i;
            r = i + 1;

            while (l >= 0 && r < s.length() && s[l] == s[r]) {
                if (r - l + 1 > ans.length())
                    ans = s.substr(l, r - l + 1);
                l--;
                r++;
            }
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-palindromic-substring/)