#include <iostream>

using namespace std;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 5, y = 10;
    int *a = &x;
    int *b = &y;

    int arr[5] = {2,5,7,4,5};

    int *pArr = arr;

    for (int i = 0; i < 5 ; i++)
    {
        cout << arr[i] <<" ";
    }
    cout << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << *(pArr + i) << " ";
    }
    



    // cout << "Before swap: x = " << x << ", y = " << y <<endl;
    // swap(a, b);
    // cout << "After swap: x = " << x << ", y = " << y <<endl;
    return 0;
}
