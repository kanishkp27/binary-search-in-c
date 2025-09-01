#include <stdio.h>
//ascending order
int binary(int arr[], int length, int x) {
    int low = 0;
    int high = length - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == x) {
            return mid;  // Return index if found
        } else if (arr[mid] < x) {
            low= mid +1 ;
        } else {
        high= mid -1 ;
        }
    }
    return -1;  // Return -1 if not found
}

int main() {
    int arr[] = {2, 3, 4, 10, 40, 50, 60, 70, 80, 90};
    int length = sizeof(arr) / sizeof(arr[0]);
    int key = 50;
    int result = binary(arr, length, key);
    
    if (result != -1) {
        printf("Element found at index %d\n", result);
    } else {
        printf("Element not found\n");
    }
    
    return 0;
}