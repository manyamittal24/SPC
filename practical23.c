#include <stdio.h>

int main() {
    int arr[100], visited[100] = {0};
    int n, i, j, count, found = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        if (visited[i] == 1)
            continue;

        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }

        if (count > 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if (found == 0)
        printf("No duplicates");

    return 0;
}