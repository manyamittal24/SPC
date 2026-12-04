#include <stdio.h>

int main() {
    int n, digit, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0) {
        digit = n % 10;         // extract last digit
        rev = rev * 10 + digit; // build reversed number
        count++;                // count the digit
        n = n / 10;             // remove last digit
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", rev);

    return 0;
}