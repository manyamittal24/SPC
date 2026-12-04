#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    short int x = 20;
    long int y = 1000;
    float f = 5.5;
    char c = 'A';

    printf("Size of int = %zu\n", sizeof(a));
    printf("Size of short = %zu\n", sizeof(x));
    printf("Size of long = %zu\n", sizeof(y));
    printf("Size of float = %zu\n", sizeof(f));
    printf("Size of char = %zu\n", sizeof(c));

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}
