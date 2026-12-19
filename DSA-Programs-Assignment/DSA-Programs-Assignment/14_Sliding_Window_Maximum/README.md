# Question 14: Sliding Window Maximum

## Aim
You are given an array of integers nums, there is a sliding window of size k which is moving
from the very left of the array to the very right. You can only see the k numbers in the window. Each
time the sliding window moves right by one position.

Return the max sliding window.

## Algorithm
Maintain a deque of indices with decreasing values. Remove expired indices from the front, and smaller or equal values from the back. The front is the maximum of each complete window.

## Complexity
O(n) time, O(n) space for input and deque buffer; at most k active deque entries.

## Input format
Enter n and k, followed by n integers.

## Example
```text
Test 1:
Input:
8 3
1 3 -1 -3 5 3 6 7
Output:
[3,3,5,5,6,7]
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
Compiled successfully and passed 103 tests/checks.
