#include <stdio.h>

struct student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    struct student s[n];
    for (int i = 0; i < n; i++) {
        printf(" Student %d ", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &s[i].rollNo);

        printf("Enter Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }
    int need = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[need].marks) {
            need = i;
        }
    }
    printf("Student with highest marks:\n");
    printf("Roll No : %d\t", s[need].rollNo);
    printf("Name    : %s\t", s[need].name);
    printf("Marks   : %.2f\t", s[need].marks);

    return 0;
}
