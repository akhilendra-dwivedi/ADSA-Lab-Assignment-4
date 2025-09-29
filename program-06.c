// We can't direclty compare 2 structs but we can compare each members individually
#include<stdio.h>
struct hello{
    int i;
    char x;
};

void compare(struct hello h1,struct hello h2){
    if(h1.i==h2.i){
        printf("Integer value is same.\n");
    }
    else printf("Integer val is not same.\n");
    if(h1.x==h2.x){
        printf("Char value is same.\n");
    }
    else printf("Char val is not same.\n");
}

int main(){
    struct hello h1={1,'c'},h2={2,'c'};
    compare(h1,h2);
}