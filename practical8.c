#include <stdio.h>

int main()
{
    int a = 10, b = 20, c = 15;
    int max;
    float x = 5.5;
    char ch = 'A';

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum = %d\n", max);
    printf("Float to int = %d\n", (int)x);
    printf("Int to float = %.1f\n", (float)a);
    printf("Char to int = %d\n", (int)ch);

    return 0;
}
