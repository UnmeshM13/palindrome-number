# Palindrome Number

> 🤖 **Automation Note:** This solution code was authored by **Unmesh**. The repository creation, AI explanation, and GitHub syncing were fully automated using LeetSync. For details on how this repository was generated, see [Automation.md](Automation.md).

**Difficulty:** Easy | **Tags:** Math  
**LeetCode Link:** https://leetcode.com/problems/palindrome-number/

## Problem

Given an integer `x`, return `true` if `x` is a **palindrome**, and `false` otherwise.

 

**Example 1:**

```
Input: x = 121
Output: true
Explanation: 121 reads as 121 from left to right and from right to left.
```

**Example 2:**

```
Input: x = -121
Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.
```

**Example 3:**

```
Input: x = 10
Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.
```

 

**Constraints:**

	
- `-231 <= x <= 231 - 1`

 
**Follow up:** Could you solve it without converting the integer to a string?

## Solution

```cpp
class Solution {
public:
    bool isPalindrome(int x) {
        long rev_x = 0;
        int temp = x;
        if(x>0){
        
        while(temp!=0){
            rev_x = rev_x*10 + temp % 10;
            temp = temp / 10;
        }

    }
        return (rev_x==x)?true:false;
    }
};
```

---
*Authored by **Unmesh** • Synced automatically by [LeetSync](https://github.com) on 2026-12-22.*
