# Question 10: Symmetric Tree

## Aim
Given the root of a binary tree, check whether it is a mirror of itself (i.e., symmetric around its
center).

## Algorithm
Compare two subtrees in mirror order: equal roots, outer children matched, inner children matched.

## Complexity
O(n) time, O(h) recursion space; reading uses O(n) queue space.

## Input format
Enter the number of level-order tokens, then space-separated values or null. Omit trailing nulls; 0 means empty tree. Count includes null tokens.

## Example
```text
Test 1:
Input:
7
1 2 2 3 4 4 3
Output:
true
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
