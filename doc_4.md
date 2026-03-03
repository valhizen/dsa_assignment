# Program 4 - Doubly Linked List

## Data Structures
Node struct with `data`, `prev` pointer and `next` pointer. Global `head` pointer to track the start of the list.

## Functions
- `createNode()` - makes a new node
- `insertEnd()` - adds node at the end (used to build initial list)
- `findNode()` - searches for a node by its data value
- `insertAfter()` - finds the target node and inserts new node right after it. Updates prev/next pointers of surrounding nodes
- `deleteNode()` - finds target node and removes it by connecting its prev and next nodes to each other. Handles deleting head node too
- `displayForward()` - prints list from head to end
- `displayBackward()` - goes to last node first, then prints backwards using prev pointers
- `freeAll()` - frees all nodes

## main() overview
Creates list with 10,20,30,40,50. Shows insert after (25 after 20, 60 after 50, try invalid). Shows delete (middle, head, tail, try invalid). Shows final state both ways.

## Sample output
```
Initial list:
Forward:  NULL <-> 10 <-> 20 <-> 30 <-> 40 <-> 50 <-> NULL

--- Insert After ---
Inserted 25 after 20
Forward:  NULL <-> 10 <-> 20 <-> 25 <-> 30 <-> 40 <-> 50 <-> NULL

--- Delete ---
Deleted 25
Forward:  NULL <-> 10 <-> 20 <-> 30 <-> 40 <-> 50 <-> NULL
```
