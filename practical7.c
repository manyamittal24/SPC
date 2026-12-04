#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    printf("Arithmetic: %d\n", a + b);
    printf("Relational: %d\n", a > b);
    printf("Logical: %d\n", (a > b) && (b > 0));

    a += 2;
    printf("Assignment: %d\n", a);

    a++;
    printf("Increment: %d\n", a);

    b--;
    printf("Decrement: %d\n", b);

    printf("Bitwise AND: %d\n", a & b);
    printf("Bitwise OR: %d\n", a | b);

    return 0;
}
