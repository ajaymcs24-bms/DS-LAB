#include<stdio.h>
#include<ctype.h>
#include<string.h>
#define MAX 5
int que[MAX];
int front=-1,rear=-1;
int Isfull(){
    if(front==MAX-1){
            return 1;
    }

    else{
        return 0;
    }
}

int Isempty(){
    if(front==-1&&rear==-1){
       return 1;
    }
    else{
        return 0;
    }

}
void enque(int c){
    if(Isfull()){
        printf("queue overflow");
    }
    else if(front==-1&&rear==-1){
        front=0;
        rear=0;
    }
    else{
        rear=rear+1;
    }
    que[rear]=c;
}
void deque(){
    if (Isempty()){
        printf("underflow");
    }
    else if(rear==front){
        front=-1;
        rear=-1;
    }
    else{
        front=front+1;
    }
}
void display(){
    if(Isempty()){
        printf("empty queue");
    }

    else{
        for(int i=front;i<=rear;i++){
            printf("queue %d",que[i]);
        }

    }
    printf("\n");
}
int main(){
    enque(1);
    enque(2);
    enque(3);
    deque();
    display();
    return 0;
}




