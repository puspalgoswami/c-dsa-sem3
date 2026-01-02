#include <stdio.h>

// int linearSearch(int arr[], int size, int element)
// {
//     for (int i = 0; i < size; i++)
//     {
//         if (arr[i] == element)
//         {
//             return i;
//         }
//     }
//     return -1;
// }

int binarySearch(int arr[], int size, int element){
    int low, mid, high;
    low = 0;
    high = size-1;
    // Keep searching until low <= high
    while(low<=high){
        mid = (low + high)/2; 
        if(arr[mid] == element){
            return mid;
        }
        if(arr[mid]<element){
            low = mid+1;
        }
        else{
            high = mid -1;
        }
    } 
    return -1;
    
}

int main()
{
    // Unsorted array
    // int arr[] = {11, 10, 7, 21, 20, 17, 16, 8, 6};
    // int size = sizeof(arr) / sizeof(int);    
    
    // Sorted array for binary search
    int arr[] = {6, 7, 8, 10, 11, 16, 17, 20, 21};
    int size = sizeof(arr) / sizeof(int);
    int element = 21;
    int searchIndex = binarySearch(arr, size, element);
    printf("The element %d was found at index %d", element, searchIndex);
    return 0;
}