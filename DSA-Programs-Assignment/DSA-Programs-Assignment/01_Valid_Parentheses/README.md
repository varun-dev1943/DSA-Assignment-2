# Question 1: Valid Parentheses

## Aim
Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input
string is valid.
An input string is valid if:
    - Open brackets must be closed by the same type of brackets.
    - Open brackets must be closed in the correct order.
    - Every close bracket has a corresponding open bracket of the same type.

## Algorithm
Push opening brackets. For a closing bracket, pop and check the matching type. Accept only if the stack is empty.

## Complexity
O(n) time, O(n) stack space.

## Input format
One line containing the bracket string.

## Example
```text
Test 1:
Input:
()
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
Compiled successfully and passed 5 tests/checks.
