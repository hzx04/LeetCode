
## 题目链接
[LeetCode 572. 另一棵树的子树](https://leetcode.cn/problems/subtree-of-another-tree/description/)

## 题目描述
给你两棵二叉树 `root` 和 `subRoot`，判断 `subRoot` 是否是 `root` 的子树。

## 常规解法
暴力DFS，时间N*M

## 核心技巧
二叉树转换为线性序列（一一对应）、KMP

## 时间空间
O(N+M) O(N+M)

## 思路
1. **树序列化**：先序（dfs）遍历 `root` 和 `subRoot`，用INT32_MAX标记空节点，生成vector序列。
2. **字符串匹配**：利用 **KMP 算法** 在 `root_vector` 中查找 `subRoot_vector`。

## 代码实现
[源码链接](../../code/tree/binary_tree_kmp.cpp)

## 心得&&说明
树序列化后，序列长度最多是2*n+1
树序列化是重要技巧，保证了树的结构个序列一一对应



