#include <stdio.h>

struct employee {
    int id;
    char name[50];
    char position[50];
};

int main() {
    int n;
    printf("Total number of employees: ");
    scanf("%d", &n);

    struct employee e[n];

    for (int i = 0; i < n; i++) {
        printf("\n Employee %d \n", i + 1);

        printf("Enter id: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf(" %[^\n]", e[i].name);   // space before %[^\n] to ignore leftover newline

        printf("Enter position: ");
        scanf(" %[^\n]", e[i].position);
    }

    printf(" Employees Details \n");
    for (int i = 0; i < n; i++) {
        printf("Employee %d:\n", i + 1);
        printf("Id: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Position: %s\n", e[i].position);
    }

    return 0;
}
