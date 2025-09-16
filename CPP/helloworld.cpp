#include <iostream>

using namespace std;

int printA(int *p) {
    return *p;
}

int main() {
   int a = 10;
   int *p = &a;

   cout << "Value of a: " << a <<endl;
   cout << "Address of a: " << &a << endl;
   cout << "Value of p (Address of a): " << *p << endl;

   cout << "Address of pointer p: " << &p << endl;

   *p = 20; // Modifying the value of a using pointer
   cout << "New value of a: " << printA(p) <<endl;
   

   return 0;
}