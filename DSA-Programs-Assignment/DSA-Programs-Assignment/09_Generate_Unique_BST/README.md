# Question 9: Generate Unique BST

## Aim
Given an integer n, return all the structurally unique BST's (binary search trees), which has
exactly n nodes of unique values from 1 to n. Return the answer in any order.

## Algorithm
Recursively choose each root, combine all left and right subtree possibilities, and cache each interval. Shared immutable subtrees are safe because no output tree is modified. Print each tree in compact level order.

## Complexity
O(n*C_n) time including output, O(n*C_n) upper bound for cached trees, where C_n is the nth Catalan number; fixed buffers sized for n <= 8.

## Input format
One integer n. Output is a JSON-style list of trees; null denotes a missing child.

## Example
```text
Test 1:
Input:
3
Output:
[[1,null,2,null,3],[1,null,3,2],[2,1,3],[3,1,null,null,2],[3,2,null,1]]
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
