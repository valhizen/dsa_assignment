# Program 3 - Reverse Traversal of Linked List

## Data Structures
Singly linked list node with `data` and `next` pointer. Also uses an array of Node pointers as a stack for the iterative method.

## Functions
- `createNode()` - allocates new node with given data
- `insertEnd()` - adds node at the end of list
- `printList()` - prints list forward
- `printReverse()` - prints in reverse using recursion (goes to end first, prints while coming back)
- `printReverseStack()` - prints in reverse by pushing all nodes to stack then popping
- `reverseList()` - actually reverses the list by changing pointers
- `freeList()` - frees all memory

## main() overview
Builds a list with 10,20,30,40,50. Shows forward traversal, then reverse using both methods. Then reverses the list in-place. Also lets user add more elements.

## Sample output
```
Forward: 10 -> 20 -> 30 -> 40 -> 50 -> NULL
Reverse (recursion): 50 40 30 20 10
Reverse (stack): 50 40 30 20 10

After reversing in place:
Forward: 50 -> 40 -> 30 -> 20 -> 10 -> NULL
```
