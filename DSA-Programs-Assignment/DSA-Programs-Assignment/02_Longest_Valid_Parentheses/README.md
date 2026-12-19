# Question 2: Longest Valid Parentheses

## Aim
Given a string containing just the characters '(' and ')', return the length of the longest valid
(well-formed) parentheses substring.

## Algorithm
Store indices of unmatched opening brackets. Start with base index -1. On a close, pop; if empty, reset the base. Otherwise update the best length.

## Complexity
O(n) time, O(n) stack space.

## Input format
One line of parentheses; a blank line represents the empty string.

## Example
```text
Test 1:
Input:
(()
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
Compiled successfully and passed 4 tests/checks.
