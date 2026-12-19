# Question 13: Level Order Traversal

## Aim
Given the root of a binary tree, return the level order traversal of its nodes' values. (i.e., from left
to right, level by level).

## Algorithm
Use a FIFO queue. At each iteration, record the number of nodes in the current level, dequeue exactly that many, and enqueue their children.

## Complexity
O(n) time, O(n) queue space.

## Input format
Enter the number of level-order tokens, then space-separated values or null. Omit trailing nulls; 0 means empty tree. Count includes null tokens.

## Example
```text
Test 1:
Input:
7
3 9 20 null null 15 7
Output:
[[3],[9,20],[15,7]]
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
