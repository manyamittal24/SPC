#include <stdio.h>

int main()
{
    char name[20];
    int age;
    float m1, m2, m3;
    printf("Enter name: ");
    scanf("%19s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
     printf("\nName: %s", name);
    printf("\nAge: %d", age);
    printf("\nMarks: %.2f %.2f %.2f", m1, m2, m3);
   return 0;
}
