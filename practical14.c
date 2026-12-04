#include <stdio.h>

int main() {
    printf("Manya\n");
    int n, i, a = 0, b = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for (i = 1; i <= n; i++) {
        printf("%d ", a);   // print current term
        next = a + b;       // add previous two terms
        a = b;              // shift forward
        b = next;
    }

    printf("\n");
    return 0;
}