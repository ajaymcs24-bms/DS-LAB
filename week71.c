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
void push(struct Node**head,int data){
    struct Node*newNode=createNode(data);
    newNode->next=*head;
    *head=newNode;
}
void pop(struct Node**head){
    struct Node*temp=*head;
    *head=(*head)->next;
    free(temp);
}
void print(struct Node**head){
    struct Node*temp=*head;
    if(*head==NULL){
        printf("empty");
        return;
    }
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
}
int main(){
    struct Node*head=NULL;
    push(&head,1);
    push(&head,2);
    push(&head,3);
    push(&head,4);
    pop(&head);
    print(&head);

    return 0;
}
