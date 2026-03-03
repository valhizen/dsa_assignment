# Program 1 - Balanced Parentheses Checker

## Data Structures
Uses a character array as a stack with a top variable to track the position. Push and pop operations are used to add/remove characters.

## Functions
- `push()` - pushes a character onto the stack
- `pop()` - removes and returns top character
- `isMatch()` - checks if opening and closing brackets are a matching pair like () {} []
- `checkBalanced()` - goes through the expression character by character. Opening brackets get pushed, closing brackets pop from stack and check for match. If stack is empty at the end, expression is balanced.

## main() overview
Tests the three expressions from the assignment first, then takes user input in a loop until user types 'q'.

## Sample output
```
Expression: a+(b-c)*(d
Result: Not Balanced

Expression: m+[a-b*(c+d*{m})]
Result: Balanced

Expression: a+(b-c)
Result: Balanced
```
