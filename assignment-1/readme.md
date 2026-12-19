
# Data Structures and Algorithms – C Programs

This repository contains solutions to 15 Data Structures and Algorithms problems implemented using the C programming language.

## Questions

### 1. Valid Parentheses

Given a string `s` containing just the characters `'('`, `')'`, `'{'`, `'}'`, `'['` and `']'`, determine if the input string is valid.

An input string is valid if:
- Open brackets must be closed by the same type of brackets.
- Open brackets must be closed in the correct order.
- Every close bracket has a corresponding open bracket of the same type.

**Examples:**

**Example 1:**
- Input: `s = "()"`
- Output: `true`

**Example 2:**
- Input: `s = "()[]{}"`
- Output: `true`

**Example 3:**
- Input: `s = "(]"`
- Output: `false`

**Example 4:**
- Input: `s = "([])"`
- Output: `true`

**Example 5:**
- Input: `s = "([)]"`
- Output: `false`

**Constraints:**
- 1 <= s.length <= 10⁴
- s consists of parentheses only `'()[]{}'`.

---

### 2. Longest Valid Parentheses

Given a string containing just the characters `'('` and `')'`, return the length of the longest valid (well-formed) parentheses substring.

**Examples:**

**Example 1:**
- Input: `s = "(()"`
- Output: `2`
- Explanation: The longest valid parentheses substring is `"()"`.

**Example 2:**
- Input: `s = ")()())"`
- Output: `4`
- Explanation: The longest valid parentheses substring is `"()()"`.

**Example 3:**
- Input: `s = ""`
- Output: `0`

**Constraints:**
- 0 <= s.length <= 3 * 10⁴
- s[i] is `'('` or `')'`.

---

### 3. Merge Two Sorted Linked Lists

You are given the heads of two sorted linked lists `list1` and `list2`.

Merge the two lists into one sorted list. The merged list must contain all the original nodes, with their links rearranged so that the values are in non-decreasing order.

Return the head of the merged linked list.

**Examples:**

**Example 1:**
- Input: `list1 = [1,2,4], list2 = [1,3,4]`
- Output: `[1,1,2,3,4,4]`

**Example 2:**
- Input: `list1 = [], list2 = []`
- Output: `[]`

**Example 3:**
- Input: `list1 = [], list2 = [0]`
- Output: `[0]`

**Constraints:**
- The number of nodes in both lists is in the range [0, 50].
- -100 <= Node.val <= 100
- Both list1 and list2 are sorted in non-decreasing order.

---

### 4. Swap Nodes in Pairs

Given a linked list, swap every two adjacent nodes and return its head.

You must solve the problem without modifying the values in the list's nodes (i.e., only nodes themselves may be changed).

**Examples:**

**Example 1:**
- Input: `head = [1,2,3,4]`
- Output: `[2,1,4,3]`

**Example 2:**
- Input: `head = []`
- Output: `[]`

**Example 3:**
- Input: `head = [1]`
- Output: `[1]`

**Example 4:**
- Input: `head = [1,2,3]`
- Output: `[2,1,3]`

**Constraints:**
- The number of nodes in the list is in the range [0, 100].
- 0 <= Node.val <= 100

---

### 5. Rotate List

Given the head of a linked list, rotate the list to the right by `k` places.

**Examples:**

**Example 1:**
- Input: `head = [1,2,3,4,5], k = 2`
- Output: `[4,5,1,2,3]`

**Example 2:**
- Input: `head = [0,1,2], k = 4`
- Output: `[2,0,1]`

**Constraints:**
- The number of nodes in the list is in the range [0, 500].
- -100 <= Node.val <= 100
- 0 <= k <= 2 * 10⁹

---

### 6. Remove Duplicates from Sorted List

Given the head of a sorted linked list, delete all duplicates such that each element appears only once.

Return the linked list sorted as well.

**Examples:**

**Example 1:**
- Input: `head = [1,1,2]`
- Output: `[1,2]`

**Example 2:**
- Input: `head = [1,1,2,3,3]`
- Output: `[1,2,3]`

**Constraints:**
- The number of nodes in the list is in the range [0, 300].
- -100 <= Node.val <= 100
- The list is guaranteed to be sorted in ascending order.

---

### 7. Binary Tree Inorder Traversal

Given the root of a binary tree, return the inorder traversal of its nodes' values.

**Examples:**

**Example 1:**
- Input: `root = [1,null,2,3]`
- Output: `[1,3,2]`

**Example 2:**
- Input: `root = [1,2,3,4,5,null,8,null,null,6,7,9]`
- Output: `[4,2,6,5,7,1,3,9,8]`

**Example 3:**
- Input: `root = []`
- Output: `[]`

**Example 4:**
- Input: `root = [1]`
- Output: `[1]`

**Constraints:**
- The number of nodes in the tree is in the range [0, 100].
- -100 <= Node.val <= 100

---

### 8. Unique Binary Search Trees

Given an integer `n`, return the number of structurally unique BSTs (binary search trees) which have exactly `n` nodes of unique values from 1 to `n`.

**Examples:**

**Example 1:**
- Input: `n = 3`
- Output: `5`

**Example 2:**
- Input: `n = 1`
- Output: `1`

**Constraints:**
- 1 <= n <= 19

---

### 9. Unique Binary Search Trees II

Given an integer `n`, return all the structurally unique BSTs (binary search trees), which have exactly `n` nodes of unique values from 1 to `n`.

Return the answer in any order.

**Examples:**

**Example 1:**
- Input: `n = 3`
- Output: `[[1,null,2,null,3],[1,null,3,2],[2,1,3],[3,1,null,null,2],[3,2,null,1]]`

**Example 2:**
- Input: `n = 1`
- Output: `[[1]]`

**Constraints:**
- 1 <= n <= 8

---

### 10. Symmetric Tree

Given the root of a binary tree, check whether it is a mirror of itself (i.e., symmetric around its center).

**Examples:**

**Example 1:**
- Input: `root = [1,2,2,3,4,4,3]`
- Output: `true`

**Example 2:**
- Input: `root = [1,2,2,null,3,null,3]`
- Output: `false`

**Constraints:**
- The number of nodes in the tree is in the range [1, 1000].
- -100 <= Node.val <= 100

---

### 11. Same Tree

Given the roots of two binary trees `p` and `q`, write a function to check if they are the same or not.

Two binary trees are considered the same if they are structurally identical, and the nodes have the same value.

**Examples:**

**Example 1:**
- Input: `p = [1,2,3], q = [1,2,3]`
- Output: `true`

**Example 2:**
- Input: `p = [1,2], q = [1,null,2]`
- Output: `false`

**Example 3:**
- Input: `p = [1,2,1], q = [1,1,2]`
- Output: `false`

**Constraints:**
- The number of nodes in both trees is in the range [0, 100].
- -10 <= Node.val <= 10

---

### 12. Recover Binary Search Tree

You are given the root of a binary search tree (BST), where the values of exactly two nodes of the tree were swapped by mistake.

Recover the tree without changing its structure.

**Examples:**

**Example 1:**
- Input: `root = [1,3,null,null,2]`
- Output: `[3,1,null,null,2]`
- Explanation: 3 cannot be a left child of 1 because 3 > 1. Swapping 1 and 3 makes the BST valid.

**Example 2:**
- Input: `root = [3,1,4,null,null,2]`
- Output: `[2,1,4,null,null,3]`
- Explanation: 2 cannot be in the right subtree of 3 because 2 < 3. Swapping 2 and 3 makes the BST valid.

**Constraints:**
- The number of nodes in the tree is in the range [2, 1000].
- -2³¹ <= Node.val <= 2³¹ - 1

---

### 13. Binary Tree Level Order Traversal

Given the root of a binary tree, return the level order traversal of its nodes' values (i.e., from left to right, level by level).

**Examples:**

**Example 1:**
- Input: `root = [3,9,20,null,null,15,7]`
- Output: `[[3],[9,20],[15,7]]`

**Example 2:**
- Input: `root = [1]`
- Output: `[[1]]`

**Example 3:**
- Input: `root = []`
- Output: `[]`

**Constraints:**
- The number of nodes in the tree is in the range [0, 2000].
- -1000 <= Node.val <= 1000

---

### 14. Sliding Window Maximum

You are given an array of integers `nums`. There is a sliding window of size `k` which is moving from the very left of the array to the very right.

You can only see the `k` numbers in the window. Each time the sliding window moves right by one position.

Return the maximum sliding window.

**Examples:**

**Example 1:**
- Input: `nums = [1,3,-1,-3,5,3,6,7], k = 3`
- Output: `[3,3,5,5,6,7]`

**Example 2:**
- Input: `nums = [1], k = 1`
- Output: `[1]`

**Constraints:**
- 1 <= nums.length <= 10⁵
- -10⁴ <= nums[i] <= 10⁴
- 1 <= k <= nums.length

---

### 15. Longest Continuous Subarray With Absolute Diff Less Than or Equal to Limit

You are given an array of integers `nums` and an integer `limit`.

Return the size of the longest non-empty subarray such that the absolute difference between every pair of elements in this subarray is less than or equal to `limit`.

**Examples:**

**Example 1:**
- Input: `nums = [8,2,4,7], limit = 4`
- Output: `2`

**Example 2:**
- Input: `nums = [10,1,2,4,7,2], limit = 5`
- Output: `4`

**Example 3:**
- Input: `nums = [4,2,2,2,4,4,2,2], limit = 0`
- Output: `3`

**Constraints:**
- 1 <= nums.length <= 10⁵
- 1 <= nums[i] <= 10⁹
- 0 <= limit <= 10⁹

---

