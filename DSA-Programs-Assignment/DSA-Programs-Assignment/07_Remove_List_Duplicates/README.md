# Question 7: Remove List Duplicates

## Aim
Given the head of a sorted linked list, delete all duplicates such that each element appears only
once. Return the linked list sorted as well.

## Algorithm
Traverse the sorted list. If adjacent values match, unlink and free the duplicate; otherwise advance.

## Complexity
O(n) time, O(1) auxiliary space.

## Input format
Count followed by sorted list values.

## Example
```text
Test 1:
Input:
3
1 1 2
Output:
[1,2]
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
