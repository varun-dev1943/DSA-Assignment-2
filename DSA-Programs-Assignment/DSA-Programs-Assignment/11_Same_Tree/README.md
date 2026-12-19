# Question 11: Same Tree

## Aim
Given the roots of two binary trees p and q, write a function to check if they are the same or
not.

Two binary trees are considered the same if they are structurally identical, and the nodes have the
same value.

## Algorithm
Compare corresponding nodes recursively. Both empty matches, exactly one empty fails; otherwise compare values and both child pairs.

## Complexity
O(min(m,n)+1) comparison time in the worst case; O(m+n) input and cleanup time; O(h) comparison recursion space.

## Input format
Two trees in succession. Enter the number of level-order tokens, then space-separated values or null. Omit trailing nulls; 0 means empty tree. Count includes null tokens.

## Example
```text
Test 1:
Input:
3
1 2 3
3
1 2 3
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
Compiled successfully and passed 4 tests/checks.
