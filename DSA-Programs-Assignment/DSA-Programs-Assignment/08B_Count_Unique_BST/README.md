# Question 8B: Count Unique BST

## Aim
Given an integer n, return the number of structurally unique BST's (binary search trees) which
has exactly n nodes of unique values from 1 to n.

## Algorithm
Set dp[0] = 1. For each size, choose each possible root and multiply the counts of its left and right subtrees. Sum these products.

## Complexity
O(n^2) time, O(n) space.

## Input format
One integer n.

## Example
```text
Test 1:
Input:
3
Output:
5
```

## Build and run
Compile from this folder:
```sh
gcc -std=c11 -Wall -Wextra program.c -o program
```
Run with `./program` on Linux/macOS or `.\program.exe` in Windows PowerShell.

## Files
- [Problem statement and constraints](question.md)
- [C source code](program.c)
- [Verified sample outputs](output.txt)
- [Submission PDF](submission.pdf)

## Result
Compiled successfully and passed 3 tests/checks.
