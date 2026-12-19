# Question 3: Merge Sorted Lists

## Aim
You are given the heads of two sorted linked lists list1 and list2. Merge the two lists into
one sorted list. The merged list must contain all the original nodes, with their links rearranged
so that the values are in non-decreasing order. Return the head of the merged linked list.

## Algorithm
Compare heads, attach the smaller original node to the merged list, and advance its pointer. Attach the remaining list.

## Complexity
O(m+n) time, O(1) auxiliary space (excluding input nodes).

## Input format
First list: count followed by values. Second list: count followed by values.

## Example
```text
Test 1:
Input:
3
1 2 4
3
1 3 4
Output:
[1,1,2,3,4,4]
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
