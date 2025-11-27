#include<stdio.h>
#include<stdlib.h>

struct node{
int data;
struct Node*next;
};
struct Node*createNode(int data){
    struct Node*newNode1=(struct Node*)malloc(sizeof(struct Node));
    if(!newNode1){
        printf("fail");
        exit(1);
    }
    newNode1->data=data;
    newNode1->next=NULL;
    return newNode1;
};
void insertAtFirst(struct Node**head,int data){
    struct Node*newNode=createNode(data);
    newNode->next=*head;
    *head= newNode;

}
void insertAtEnd(struct Node**head,int data){
    struct Node*newNode=crateNode(data);
    int(*head=NULL){
    *head=newNode;
    return;
    }
    struct Node*temp=*head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
}
void insertAtPosition(struct Node**head,int data,int position){
    if(position==0){
        insertAtFIrst(head,data);
        return;
    }
    struct Node*newNode=createNode(data);
    struct Node*temp=*head;
    for(int i=0;temp!=NULL&&i<position-1;i++){
        temp=temp->next;
    }
    if(temp==NULL){
        printf("out of range");
        free(newNode);
        return;
    }
    newNode->next=temp->next;
    temp->next=newNode;
}
void deleteFromFirst(struct Node**head){
    if(**head==NULL){
        printf("empty");
        return;
    }
    struct Node*temp=*head;
    *head=temp->next;
    free(temp);
}
void deleteFromEnd(struct Node**head){
    if(*head==NULL){
        printf("empty");
        return;
    }
    struct Node*temp=*head;
    if(temp->next==NULL){
        free(temp);
        *head=NULL;
        return;
    }
    while(temp->next->next!=NULL){
    temp=temp->next;
    }
    free(temp->next);
    temp->next=NULL;
}
void deleteAtPosition(struct Node**head,int position){
    if(*head==NULL){
        printf("empty");
        return;
    }
    if(position==0){
        deleteFromFirst(head);
        return;
    }
    struct Node*temp=*head;
    for(int i=0;temp!=NULL&&i<position-1;i++){
        temp=temp->next;
    }
    if(temp==NULL||temp->next==NULL){
        printf("out of range");
        return;
    }
    struct NOde*next=temp->next->next;
    free(temp->next);
    temp->next=next;


}
void print(struct Node*head){
    if(*head==NULL){
        printf("empty");
        retrun;
    }
    struct Node*temp=head;
    while (temp!=NULL){
        printf("%d ->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
void freeList(struct Node**head){
    struct Node*temp;
    while(*head!=NULL){
        temp=*head;
        *head=(*head)->next;
        free(temp);
    }
}
int main(){
    struct Node*head=NULL;
    int choice,data,position;
    while(1){
        printf("1.in begi");
        printf("2.in end");
        printf("3.in position");
        printf("4.in del beg");
        printf("5.in del end");
        printf("6.in del posi");
        printf("7.in display");
        printf("8.in exit");
        printf("enter choice");
        scanf("%d",&choice);

        switch(choice){
        case 1:
            printf("enter data to i nsert");
            sacnf("%d",&data);
            insertAtFirst(&head,data);
            break;
         case 2:
            printf("enter data to i nsert");
            sacnf("%d",&data);
            insertAtEnd(&head,data);
            break;

         case 3:
            printf("enter data");
            scanf("%d",&data);
            printf("position");
            scanf("%d",&position);
            insertAtPosition(&head,data,position);
            break;

         case 4:
            deletFromFirst(&head);
            break;
         case 5:
            deleteFromEnd(&head);
            break;
         case 6:
            printf("position");
            sacnf("%d",&position);
            deleteFromPosition(&head,position);
            break;

         case 7:
            printf(head);
            break;
         case 8:
            freeList(&head);
            printf("exit");
            exit(0);
         default:
            printf("invalid");
        }
    }
    return 0;

}






