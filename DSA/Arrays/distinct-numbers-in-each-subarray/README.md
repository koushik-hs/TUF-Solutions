# [226. Distinct Numbers in Each Subarray
POTD](https://takeuforward.org/practice/dsa/distinct-numbers-in-each-subarray)

![Difficulty: Unspecified](https://img.shields.io/badge/Difficulty-Unspecified-6b7280?style=for-the-badge)

---

## 📝 Problem Statement

Given an integer array nums and an integer **k** , construct an array ans of size **n-k+1** where ans[i] represents the number of distinct numbers in the subarray **nums[i:i+k-1] = [nums[i], nums[i+1], ..., nums[i+k-1]]** .

Return the array ans.

### Example 1:

**Input:** nums = [1,2,3,2,2,1,3], k = 3

**Output:** [3,2,2,2,3]

**Explanation:** The number of distinct elements in each subarray goes as follows:

- nums[0:2] = [1,2,3] so ans[0] = 3

- nums[1:3] = [2,3,2] so ans[1] = 2

- nums[2:4] = [3,2,2] so ans[2] = 2

- nums[3:5] = [2,2,1] so ans[3] = 2

- nums[4:6] = [2,1,3] so ans[4] = 3

Still unsure what the problem is asking ?

Let’s go through a few more examples, step by step, to make it clearer.

### Constraints

- 1 <= k <= nums.length <= 10^5
- 1 <= nums[i] <= 10^5

---

## 💡 Complexity Analysis

- **Time Complexity:** $\mathcal{O}(N)$
- **Space Complexity:** $\mathcal{O}(1)$

---

<p align="center">
  Generated with ❤️ by <a href="https://github.com/Arora-Sir">Mohit Arora</a> &nbsp;|&nbsp; Practice on <a href="https://takeuforward.org/pricing?affiliate=arorasir">TakeUForward (TUF+)</a> &nbsp;|&nbsp; ⭐ <a href="https://github.com/Arora-Sir/TUFHub">Star TUFHub on GitHub</a>
</p>
