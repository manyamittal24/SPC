#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], temp;
    int choice, i, j, len;

    do {
        printf("\n--- STRING MENU ---\n");
        printf("1. strlen\n");
        printf("2. strcpy\n");
        printf("3. strcat\n");
        printf("4. strcmp\n");
        printf("5. strrev\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length = %d\n", (int)strlen(s1));
                break;

            case 2:
                printf("Enter a string to copy: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;

            case 3:
                printf("Enter first string: ");
                scanf("%s", s1);
                printf("Enter second string: ");
                scanf("%s", s2);
                strcat(s1, s2);
                printf("Concatenated string = %s\n", s1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%s", s1);
                printf("Enter second string: ");
                scanf("%s", s2);
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                len = strlen(s1);
                for (i = 0, j = len - 1; i < j; i++, j--) {
                    temp = s1[i];
                    s1[i] = s1[j];
                    s1[j] = temp;
                }
                printf("Reversed string = %s\n", s1);
                break;

            case 6:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}