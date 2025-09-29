#include<stdio.h>
#include<stdlib.h>
struct node{
    int val;
    struct node *next;
};

int main(){
    struct node *head,*temp;
    head=(struct node *) malloc(sizeof(struct node));
    temp=(struct node *) malloc(sizeof(struct node));

    head->val=10;
    head->next=temp;
    temp->val=20;
    temp->next=NULL;

    while(head){
        printf("%d\t",head->val);
        head=head->next;
    }
    
}