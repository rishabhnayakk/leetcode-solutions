# Arithmetic Slices

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

An integer array is called arithmetic if it consists of **at least three elements** and if the difference between any two consecutive elements is the same.

- For example, [1,3,5,7,9], [7,7,7,7], and [3,-1,-5,-9] are arithmetic sequences.

Given an integer array `nums`, return *the number of arithmetic **subarrays** of* `nums`.

A **subarray** is a contiguous subsequence of the array.

 

Original
C++
**Example 1:**

```
Input: nums = [1,2,3,4]
Output: 3
Explanation: We have 3 arithmetic slices in nums: [1, 2, 3], [2, 3, 4] and [1,2,3,4] itself.

```

**Example 2:**

```
Input: nums = [1]
Output: 0

```

 

**Constraints:**

- 1 <= nums.length <= 5000
- -1000 <= nums[i] <= 1000

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.8 MB (beats 60.10%)  
**Submitted:** 2026-12-06T14:20:32.127Z  

```cpp
class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n=nums.size();
        if(n<=2){
            return 0;
        }int c=0;int d=0;
        for(int i=1;i<n-1;i++){
            if(nums[i]-nums[i-1]==nums[i+1]-nums[i]){
                d++;
                c+=d;
            }else{
                d=0;
            }
        }return c;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/arithmetic-slices/)