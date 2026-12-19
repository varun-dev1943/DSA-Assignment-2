# Question 8A: Inorder Traversal

## Aim
Given the root of a binary tree, return the inorder traversal of its nodes' values.

## Algorithm
Recursively visit left subtree, root value, and right subtree.

## Complexity
O(n) time, O(h) recursion space, where h is tree height; construction uses O(n) queue space.

## Input format
Enter the number of level-order tokens, then space-separated values or null. Omit trailing nulls; 0 means empty tree. Count includes null tokens.

## Example
```text
Test 1:
Input:
4
1 null 2 3
Output:
[1,3,2]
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
Compiled successfully and passed 4 tests/checks.
