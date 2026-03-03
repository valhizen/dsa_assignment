# Program 6 - Min Heap and Max Heap

## Data Structures
Uses plain integer arrays to represent heaps. For index i, left child is at 2*i+1 and right child at 2*i+2.

## Functions
- `swap()` - swaps two integers
- `printArr()` - prints array elements
- `maxHeapify()` - compares node with its children, swaps with larger child if needed, recurses down
- `buildMaxHeap()` - calls maxHeapify on all non-leaf nodes from bottom to top
- `minHeapify()` - same but swaps with smaller child
- `buildMinHeap()` - calls minHeapify on all non-leaf nodes

## main() overview
Takes an unsorted array {35,10,84,23,5,67,42,18,90,12,55}. Builds max heap and prints it (root should be 90). Builds min heap and prints it (root should be 5).

## Sample output
```
Original: 35 10 84 23 5 67 42 18 90 12 55

Max Heap: 90 55 84 23 35 67 42 18 10 12 5
Root (max): 90

Min Heap: 5 10 42 18 12 67 84 23 90 35 55
Root (min): 5
```
