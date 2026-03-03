# Program 2 - Infix to Postfix Conversion and Evaluation

## Data Structures
Two stacks implemented as arrays:
- `opStack` - holds operators during conversion
- `valStack` - holds values during postfix evaluation

## Functions
- `pushOp()`, `popOp()`, `peekOp()` - operator stack operations
- `pushVal()`, `popVal()` - value stack operations
- `getPrecedence()` - returns priority of operator (+- is 1, */ is 2, ^ is 3)
- `isOperator()` - checks if character is an operator
- `infixToPostfix()` - converts infix to postfix using shunting yard algorithm. Operands go straight to output, operators go to stack based on precedence rules.
- `doOperation()` - does the actual math for two numbers and an operator
- `evaluatePostfix()` - evaluates postfix by pushing numbers and applying operators

## main() overview
Runs 4 test cases (3 numeric, 1 with variables). The one with variables only shows the postfix form since we cant evaluate letters. Then allows user input.

## Sample output
```
Infix:   3+4*2/(1-5)
Postfix: 3 4 2 * 1 5 - / +
Result:  3.50

Infix:   10+2*6
Postfix: 10 2 6 * +
Result:  22.00
```
