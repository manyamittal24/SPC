#include <stdio.h>

int main() {
    int i;

    // continue: skip 3
    printf("Using continue: ");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;
        printf("%d ", i);
    }

    // break: stop at 4
    printf("\nUsing break: ");
    for (i = 1; i <= 5; i++) {
        if (i == 4)
            break;
        printf("%d ", i);
    }

    // goto: jump out of loop to a label
    printf("\nUsing goto: ");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            goto end;
        printf("%d ", i);
    }
end:
    printf("\nJumped to label 'end'");

    return 0;
}