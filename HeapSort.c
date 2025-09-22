#include <stdio.h>

// Swap function
void swap(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Heapify function
void heapify(int arr[], int n, int i){
    int largest = i;        // root
    int left = 2 * i + 1;   // left child
    int right = 2 * i + 2;  // right child

    if(left < n && arr[left] > arr[largest])
        largest = left;
    if(right < n && arr[right] > arr[largest])
        largest = right;

    if(largest != i){
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}

// HeapSort function
void heapSort(int arr[], int n){
    // Build max heap
    for(int i = n/2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Extract elements one by one
    for(int i = n - 1; i > 0; i--){
        swap(&arr[0], &arr[i]);    // Move current root to end
        heapify(arr, i, 0);        // Heapify reduced heap
    }
}

// Print array
void printArray(int arr[], int len){
    for(int i = 0; i < len; i++)
        printf(" %d", arr[i]);
    printf("\n");
}

int main(){
    int arr[] = {7, 15, 6, 8, 4};
    int n = sizeof(arr)/sizeof(arr[0]);

    heapSort(arr, n);

    printf("Sorted array is:\n");
    printArray(arr, n);

    return 0;
}
