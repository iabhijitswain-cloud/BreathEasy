# Largest Permutation with Corner Insertions

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array **arr[]** of positive integers, construct a result array with the lexicographically largest possible permutation and the following conditions.

- Result array is initially empty.
- Process the elements of arr[] from left to right.
- For each processed element of arr[], insert it either at the beginning or at the end of the result array.

 **Examples:** 

```
Input: arr[] = [3, 1, 2, 4]
Output: [4, 3, 1, 2]
Explanation: Insert 3 into the empty array. Append 1 and 2 at the end, then insert 4 at the beginning to obtain the lexicographically largest permutation.

``` ```
Input: arr[] = [2, 5, 1, 7, 3]
Output: [7, 5, 2, 1, 3]
Explanation: Insert 2 at the beginning, followed by 5 and 7 at the beginning. Append 1 and 3 at the end to obtain the lexicographically largest permutation.

``` ```
Input: arr[] = [1, 2, 3, 4]
Output: [4, 3, 2, 1]
Explanation: Insert each element at the beginning to obtain the lexicographically largest permutation.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-23T18:03:55.840Z  

```cpp
class Solution {
  public:
    vector<int> largestPermutation(vector<int>& arr) {
        deque<int> dq;

        for (int x : arr) {
            if (dq.empty() || x >= dq.front())
                dq.push_front(x);
            else
                dq.push_back(x);
        }

        return vector<int>(dq.begin(), dq.end());
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/lexicographically-largest-permutation/1)