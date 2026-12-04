#include <stdio.h>

struct Employee {
    int id;
    char name[30];      // array within structure
    int salary[3];      // array within structure (3 months)
};

int main() {
    struct Employee emp[5];   // array of structure
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Salary of 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%d", &emp[i].salary[j]);
    }

    printf("\n--- Employee Information ---\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d, Name: %s, Salary: ", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            printf("%d ", emp[i].salary[j]);
        printf("\n");
    }

    return 0;
}