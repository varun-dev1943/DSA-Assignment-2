# Question 4: Swap Adjacent Nodes

## Aim
Given a linked list, swap every two adjacent nodes and return its head. You must solve the
problem without modifying the values in the list's nodes (i.e., only nodes themselves may be
changed.)

## Algorithm
Use a dummy head. Reconnect each pair of nodes in reversed order, then advance to the next pair. Do not change node values.

## Complexity
O(n) time, O(1) auxiliary space.

## Input format
Count followed by list values.

## Example
```text
Test 1:
Input:
4
1 2 3 4
Output:
[2,1,4,3]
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
