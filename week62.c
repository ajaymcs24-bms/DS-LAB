#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node*next;
};
struct Node*createNode(int data){
    struct Node*newNode1=(struct Node*)malloc(sizeof(struct Node));
    if(!newNode1){
        printf("failed");
        exit(1);
    }
    newNode1->data=data;
    newNode1->next=NULL;
    return newNode1;
};
void insertAtFirst(struct Node**head,int data){
    struct Node*newNode=createNode(data);
    newNode->next=*head;
    *head=newNode;
}
void removedup(struct Node**head){
    if(*head==NULL){
        printf("empty");
        return;
    }
    struct Node*temp=*head;
    while(temp!=NULL){
        if(temp->data==temp->next->data){
            struct Node*duplicate=temp->data;
            temp->next=temp->next->next;
            free(duplicate);
        }
        temp=temp->next;
    }
}
void print(struct Node**head){
    if(*head==NULL){
        printf("empty");
        return;
    }
    struct Node*temp=*head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("\n");

}
int main(){
    struct Node*head=NULL;
    insertAtFirst(&head,1);
    insertAtFirst(&head,1);
    insertAtFirst(&head,2);
    removedup(&head);
    print(&head);
    return 0;

}

