#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct node*next;
};
struct Node*createNode(int data){
    struct Node*newNode1=(struct Node*)malloc(sizeof(struct Node));
    if(!newNode1){
        printf("failed");
        exit(1);
    }
    newNode1->next=NULL;
    newNode1->data=data;
    return newNode1;
}
void enque(struct node**head,int data){
}
