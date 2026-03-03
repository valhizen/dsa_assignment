# Program 8 - Sorting Algorithm Comparison

## Data Structures
No custom data structures. Uses integer arrays and two global counters - `comparisons` and `swaps_count` to track how many operations each algorithm does.

## Functions
- `doSwap()` - swaps two integers and increments swap counter
- `printArr()` - prints array (max 50 elements shown)
- `bubbleSort()` - compares adjacent elements, swaps if wrong order. Has early stop if no swaps in a pass
- `selectionSort()` - finds minimum in remaining array, puts it at front
- `insertionSort()` - shifts elements right until correct position found for each element
- `merge()` - merges two sorted halves into one
- `mergeSort()` - recursive divide and conquer sort

## main() overview
Asks user for N (how many random numbers). Generates them in range 1-1000. Asks user to pick sorting algorithm (1-4). Sorts and shows before/after with comparison and swap counts. Then runs all 4 algorithms on the same data to compare.

## Sample output
```
How many numbers to generate (1-10000)? 15
Before sorting:
342 411 39 20 61 833 355 530 390 390 103 683 397 211 21

After sorting (Bubble Sort):
20 21 39 61 103 211 342 355 390 390 397 411 530 683 833

Comparisons: 95
Swaps: 38

--- Comparison of all algorithms ---
Bubble Sort        Comparisons: 95         Swaps: 38
Selection Sort     Comparisons: 105        Swaps: 12
Insertion Sort     Comparisons: 51         Swaps: 38
Merge Sort         Comparisons: 43         Swaps: 59
```
