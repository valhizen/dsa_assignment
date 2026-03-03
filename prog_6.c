#include <stdio.h>
#include <string.h>

#define MAX 100

void swap(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
}

void printArr(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

// heapify for max heap
void maxHeapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;
    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        maxHeapify(arr, n, largest);
    }
}

void buildMaxHeap(int arr[], int n) {
    int i;
    // start from last non-leaf node
    for (i = n/2 - 1; i >= 0; i--)
        maxHeapify(arr, n, i);
}

// heapify for min heap
void minHeapify(int arr[], int n, int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] < arr[smallest])
        smallest = left;
    if (right < n && arr[right] < arr[smallest])
        smallest = right;

    if (smallest != i) {
        swap(&arr[i], &arr[smallest]);
        minHeapify(arr, n, smallest);
    }
}

void buildMinHeap(int arr[], int n) {
    int i;
    for (i = n/2 - 1; i >= 0; i--)
        minHeapify(arr, n, i);
}

int main() {
    int original[] = {35, 10, 84, 23, 5, 67, 42, 18, 90, 12, 55};
    int n = sizeof(original) / sizeof(original[0]);
    int maxArr[MAX], minArr[MAX];

    printf("Min Heap and Max Heap\n\n");

    printf("Original: ");
    printArr(original, n);

    // max heap
    memcpy(maxArr, original, n * sizeof(int));
    buildMaxHeap(maxArr, n);
    printf("\nMax Heap: ");
    printArr(maxArr, n);
    printf("Root (max): %d\n", maxArr[0]);

    // min heap
    memcpy(minArr, original, n * sizeof(int));
    buildMinHeap(minArr, n);
    printf("\nMin Heap: ");
    printArr(minArr, n);
    printf("Root (min): %d\n", minArr[0]);

    return 0;
}
