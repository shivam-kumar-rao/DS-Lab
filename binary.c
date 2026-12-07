#include <stdio.h>
int main() {
    int arr[] = {10, 25, 33, 47, 52, 68}; // must be sorted
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 33;
    int low = 0, high = n - 1, mid;
    int found = -1;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (arr[mid] == key){
            found = mid;
            break;
        }
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    if (found != -1)
        printf("Element %d found at index %d\n", key, found);
    else
        printf("Element not found\n");
    return 0;
}
