#include<stdio.h>
#include<stdlib.h>
struct hello{
    int i;
    char c;
};

int main(){
    int n=2;
    struct hello *a1= (struct hello *)malloc(n*sizeof(struct hello));
    struct hello *a2=(struct hello *) calloc(n,sizeof(struct hello));
    printf("Malloc array:-\n");
    for(int i=0;i<n;i++){
        printf("integer = %d \t char = %c\n",a1[i].i,a1[i].c);
    }
    printf("Calloc array:-\n");
    for(int i=0;i<n;i++){
        printf("integer = %d \t char = %c\n",a2[i].i,a2[i].c);
    }
    
}