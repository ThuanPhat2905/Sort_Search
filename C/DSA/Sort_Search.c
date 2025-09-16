#include <stdio.h>

void bubble_sort(int arr[], int n){
    for (int i = 0; i < n -1; i++)  // for an array with n values, we need n - 1 passes
    {
        for (int j = 0; j < n -1 - i; j++) // after each pass, the largest element is at the end, so we can ignore it in the next pass, means the next pass will have n - 1 -i comparisons
        {
            if(arr[j] > arr[j + 1]){ // swap if current element is greater than next element
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j + 1] = temp;
            }
        }
    }
}

void selection_sort(int arr[], int n){
    int lowest_index;
    for (int i = 0; i < n - 1; i++)
    {
        lowest_index = i;
        for (int j = i + 1; j <= n - 1; j++)
        {
            if(arr[j] < arr[lowest_index]){
                lowest_index = j;
            }
        }
        int temp = arr[lowest_index];
        arr[lowest_index] = arr[i];
        arr[i] = temp;
    }
    
}

void insertion_sort(int arr[], int n){
    for (int i = 0; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;
        while(j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key; // place the key at its correct position        
    }
    
}

int binary_search(int arr[], int size, int target){
    int left = 0;
    int right = size - 1;
    while(left <= right){
        int mid = left + (right - left)/2; // to avoid overflow

        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid] < target){
            left = mid +1;
        }
        else{
            right = mid -1;
        }
    }
    return -1;
}

void reverse_array(int arr[], int n){
    for (int i = 0; i < n/2; i++)
    {
        int temp = arr[i];
        arr[i] = arr[n - 1 -i];
        arr[n - 1 - i] = temp;
    }
    // int start = 0;
    // int end = n - 1;
    // while(start < end){
    //     int temp = arr[start];
    //     arr[start] = arr[end];
    //     arr[end] = temp;
    //     start++;
    //     end--;
    // }
}

int main(){
    int arr[] = {64, 34, 25, 12, 22, 11, 90, 5};
    int n = sizeof(arr)/(sizeof(arr[0]));
    int arrNum[] = {0, 1, 2, 3, 4, 5, 6, 7, 8};
    int nNum = sizeof(arrNum)/(sizeof(arrNum[0]));
    int Target = 64;

    // bubble_sort(arr, n);

    // selection_sort(arr, n);

    // insertion_sort(arr, n);

    // printf ("Sorted array: \n");
    // for (int i = 0; i < n; i++)
    // {
    //     printf("%d " , arr[i]); 
    // }

    // int result = binary_search(arr, n, Target);
    // if (result != -1)
    // {
    //     printf("\nElement is present at index %d\n", result);
    // }
    // else
    // {
    //     printf("\nElement is not present in array\n");
    // }

    reverse_array(arrNum, nNum);
    printf("Reversed array: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arrNum[i]);
    }
    
    
    
    return 0;
}



