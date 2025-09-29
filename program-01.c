#include<stdio.h>

struct complex{
    int real;
    int img;
};

int main(){
    struct complex n1,n2;
    printf("Enter first complex numbers: ");
    scanf("%d %d",&n1.real,&n1.img);
    printf("Enter second complex numbers: ");
    scanf("%d %d",&n2.real,&n2.img);

    int t1=n1.real,t2=n1.img;
    n1.real=n2.real,n1.img=n2.img;
    n2.real=t1,n2.img=t2;

    printf("Swapped numbers are:");
    printf("%d + i%d and %d + i%d",n1.real,n1.img,n2.real,n2.img);
}