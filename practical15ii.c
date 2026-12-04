#include <stdio.h>

int main() {
    int num, sign;
    printf("Enter a number: ");
    scanf("%d", &num);

    sign = (num > 0) - (num < 0);

    switch (sign) {
        case 1:
            printf("Positive");
            break;
        case -1:
            printf("Negative");
            break;
        case 0:
            printf("Zero");
            break;
    }
    return 0;
}