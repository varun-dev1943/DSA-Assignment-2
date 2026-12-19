# Question 12: Recover BST

## Aim
You are given the root of a binary search tree (BST), where the values of exactly two nodes of
the tree were swapped by mistake. Recover the tree without changing its structure.

## Algorithm
Inorder traversal of a BST must be increasing. Record the previous node on the first inversion and the current node on every inversion. Swap those two values without changing links.

## Complexity
O(n) time, O(h) recursion space; input and serialization use O(n) queue space.

## Input format
Enter the number of level-order tokens, then space-separated values or null. Omit trailing nulls; 0 means empty tree. Count includes null tokens.

## Example
```text
Test 1:
Input:
5
1 3 null null 2
Output:
[3,1,null,null,2]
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
Compiled successfully and passed 2 tests/checks.
