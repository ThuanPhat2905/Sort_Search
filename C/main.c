#include <stdio.h>
#include "calc.h"

extern int number;

int main() {
    printf ("5 + 5 = %d\n", add(5,5));
    printf ("5 - 3 = %d\n", subtract(5, 3));

    printf("number = %d\n", number);
    return 0;
}