#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    int n, new_n;
    struct Student *students;

    printf("Enter initial number of students: ");
    scanf("%d", &n);
    students = (struct Student *)malloc(n * sizeof(struct Student));
    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    printf("\nEnter details of %d students:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Student %d:\n", i + 1);
        printf("Roll: ");
        scanf("%d", &students[i].roll);
        printf("Name: ");
        scanf("%s", students[i].name);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }
    printf("\nEnter new total number of students: ");
    scanf("%d", &new_n);

    students = (struct Student *)realloc(students, new_n * sizeof(struct Student));
    if (students == NULL) {
        printf("Memory reallocation failed!\n");
        return 1;
    }
    if (new_n > n) {
        printf("\nEnter details of new students:\n");
        for (int i = n; i < new_n; i++) {
            printf("Student %d:\n", i + 1);
            printf("Roll: ");
            scanf("%d", &students[i].roll);
            printf("Name: ");
            scanf("%s", students[i].name);
            printf("Marks: ");
            scanf("%f", &students[i].marks);
        }
    }
    printf("\nAll Students:\n");
    for (int i = 0; i < new_n; i++) {
        printf("Roll: %d, Name: %s, Marks: %.2f\n", students[i].roll, students[i].name, students[i].marks);
    }
    free(students);

    return 0;
}
