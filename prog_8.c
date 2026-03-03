#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

long long comparisons = 0;
long long swaps_count = 0;

void doSwap(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
    swaps_count++;
}

void printArr(int arr[], int n) {
    int i;
    int limit = n > 50 ? 50 : n;
    for (i = 0; i < limit; i++) printf("%d ", arr[i]);
    if (n > 50) printf("... (%d more)", n - 50);
    printf("\n");
}

// bubble sort
void bubbleSort(int arr[], int n) {
    int i, j, swapped;
    for (i = 0; i < n-1; i++) {
        swapped = 0;
        for (j = 0; j < n-i-1; j++) {
            comparisons++;
            if (arr[j] > arr[j+1]) {
                doSwap(&arr[j], &arr[j+1]);
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}

// selection sort
void selectionSort(int arr[], int n) {
    int i, j, minIdx;
    for (i = 0; i < n-1; i++) {
        minIdx = i;
        for (j = i+1; j < n; j++) {
            comparisons++;
            if (arr[j] < arr[minIdx])
                minIdx = j;
        }
        if (minIdx != i)
            doSwap(&arr[i], &arr[minIdx]);
    }
}

// insertion sort
void insertionSort(int arr[], int n) {
    int i, j, key;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        while (j >= 0) {
            comparisons++;
            if (arr[j] > key) {
                arr[j+1] = arr[j];
                swaps_count++;
                j--;
            } else break;
        }
        arr[j+1] = key;
    }
}

// merge function
void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;
    int *L = (int*)malloc(n1 * sizeof(int));
    int *R = (int*)malloc(n2 * sizeof(int));
    int i, j, k;

    for (i = 0; i < n1; i++) L[i] = arr[l + i];
    for (j = 0; j < n2; j++) R[j] = arr[m + 1 + j];

    i = 0; j = 0; k = l;
    while (i < n1 && j < n2) {
        comparisons++;
        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];
        swaps_count++;
    }
    while (i < n1) { arr[k++] = L[i++]; swaps_count++; }
    while (j < n2) { arr[k++] = R[j++]; swaps_count++; }

    free(L);
    free(R);
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

int main() {
    int n, choice;

    printf("Sorting Algorithm Comparison\n\n");

    printf("How many numbers to generate (1-10000)? ");
    scanf("%d", &n);
    if (n < 1 || n > 10000) {
        printf("Invalid, using 20\n");
        n = 20;
    }

    srand(time(NULL));
    int *original = (int*)malloc(n * sizeof(int));
    int *arr = (int*)malloc(n * sizeof(int));
    int i;

    for (i = 0; i < n; i++)
        original[i] = rand() % 1000 + 1;

    printf("\nBefore sorting:\n");
    printArr(original, n);

    printf("\nChoose algorithm:\n");
    printf("1. Bubble Sort\n");
    printf("2. Selection Sort\n");
    printf("3. Insertion Sort\n");
    printf("4. Merge Sort\n");
    printf("Choice: ");
    scanf("%d", &choice);

    // copy and sort
    memcpy(arr, original, n * sizeof(int));
    comparisons = 0;
    swaps_count = 0;

    char *name;
    switch (choice) {
        case 1: name = "Bubble Sort"; bubbleSort(arr, n); break;
        case 2: name = "Selection Sort"; selectionSort(arr, n); break;
        case 3: name = "Insertion Sort"; insertionSort(arr, n); break;
        case 4: name = "Merge Sort"; mergeSort(arr, 0, n-1); break;
        default: name = "Bubble Sort"; bubbleSort(arr, n); break;
    }

    printf("\nAfter sorting (%s):\n", name);
    printArr(arr, n);
    printf("\nComparisons: %lld\n", comparisons);
    printf("Swaps: %lld\n", swaps_count);

    // run all 4 for comparison
    printf("\n--- Comparison of all algorithms ---\n");
    char *names[] = {"Bubble Sort", "Selection Sort", "Insertion Sort", "Merge Sort"};
    for (i = 0; i < 4; i++) {
        memcpy(arr, original, n * sizeof(int));
        comparisons = 0;
        swaps_count = 0;
        switch (i) {
            case 0: bubbleSort(arr, n); break;
            case 1: selectionSort(arr, n); break;
            case 2: insertionSort(arr, n); break;
            case 3: mergeSort(arr, 0, n-1); break;
        }
        printf("%-18s Comparisons: %-10lld Swaps: %lld\n", names[i], comparisons, swaps_count);
    }

    free(original);
    free(arr);
    return 0;
}
