# Question 15: Longest Subarray Within Limit

## Aim
You are given an array of integers nums and an integer limit.

Return the size of the longest non-empty subarray such that the absolute difference between every
pair of elements in this subarray is less than or equal to limit.

## Algorithm
Track window maximum and minimum in two monotonic deques. Move the left boundary until max - min <= limit. Track the longest valid window.

## Complexity
O(n) time, O(n) space.

## Input format
Enter n and limit, followed by n integers.

## Example
```text
Test 1:
Input:
4 4
8 2 4 7
Output:
2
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
Compiled successfully and passed 104 tests/checks.
