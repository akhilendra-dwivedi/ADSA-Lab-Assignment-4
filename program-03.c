#include<stdio.h>

struct date{
    int day;
    int month;
    int yr;
};
struct student{
    char name[50];
    int age;
    int year;
    struct date admission_date;
};

int main(){
    int n;
    printf("Total number of students: ");
    scanf("%d", &n);

    struct student stud[n];

    for (int i = 0; i < n; i++) {
        printf(" Student %d \n", i + 1);

        printf("Enter name: ");
        scanf(" %[^\n]", stud[i].name);

        printf("Enter age: ");
        scanf(" %d", &stud[i].age);   // space before %[^\n] to ignore leftover newline

        printf("Enter year: ");
        scanf(" %d",&stud[i].year);

        printf("Enter date of admission: \n");
        printf("Day:\t");
        scanf("%d",&stud[i].admission_date.day);
        if(stud[i].admission_date.day || stud[i].admission_date.month || stud[i].admission_date.yr){
            printf("Enter correct date");
            return 0;
        }
        printf("Month:\t");
        scanf("%d",&stud[i].admission_date.month);
        printf("Year:\t");
        scanf("%d",&stud[i].admission_date.yr);
    }
    printf("Students admission dates:\n");
    for(int i=0;i<n;i++){
        printf("Name: %[^\n] \t Date of admission: %d/%d/%d",stud[i].name,stud[i].admission_date.day,stud[i].admission_date.month,stud[i].admission_date.yr);
    }
}