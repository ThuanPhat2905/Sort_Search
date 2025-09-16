#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int EnterNumberOfArrays() {
    int n;
    cout << "Enter number of arrays: ";
    cin >> n;
    return n;
}

void EnterArrayElements(int *arr, int n){
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
}

int SumOfArrays(int *arr, int n){
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    return sum;
}

int LargestElement(int *arr, int n){
    int largest = arr[0];
    for (int i = 0; i < n; i++)
    {
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    return largest;
}

int main() {
    
    // int n = EnterNumberOfArrays();
    // int *arr = new int[n];
    // EnterArrayElements(arr, n);
    // int sum = SumOfArrays(arr, n);
    // cout << "Sum of array elements: " << sum << endl;
    // int largest = LargestElement(arr, n);
    // cout << "Largest element in the array: " << largest << endl;

    string str;
    cout << "Enter a string: ";
    cin >> str;
    reverse(str.begin(), str.end());
    cout << "Reversed string: " << str << endl;
}