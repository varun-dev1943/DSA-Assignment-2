# Question 6: Rotate Linked List

## Aim
Given the head of a linked list, rotate the list to the right by k places.

## Algorithm
Find length and tail. Reduce k modulo length. Make a temporary circular list, then break at the new tail.

## Complexity
O(n) time, O(1) auxiliary space.

## Input format
Count followed by list values, then k.

## Example
```text
Test 1:
Input:
5
1 2 3 4 5
2
Output:
[4,5,1,2,3]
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
