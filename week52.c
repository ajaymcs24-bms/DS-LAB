#include<stdio.h>
#define MAX 5
int cir[MAX];
int front=-1,rear=-1;
int Isfull(){
    if(front==(rear+1)%MAX){
        return 1;
    }
    else{
        return 0;
    }
}
int Isempty(){
    if(front==-1){
        return 1;
    }
    else{
        return 0;
    }
}
void enque(int c){
    if(Isfull()){
        printf("overflow\n ");
    }
    else if(front==-1&&rear==-1){
        front=0;
        rear=0;
    }
    else{
        rear=(rear+1)%MAX;
    }
    cir[rear]=c;
}
void deque(){
    if(Isempty()){
        printf("underflow\ ");
    }
    else if(front==rear){
        front=-1;
        rear=-1;
    }
    else{
        front=(front+1)%MAX;
    }

}
void display(){
    if(Isempty()){
        printf("empty");
    }
    else{
        for(int i=front;;i=(i+1)%MAX){
            printf("circular queue %d\n",cir[i]);
            if(i==rear){
                break;
            }
        }
        printf("\n");
    }

}
int main(){
    enque(3);
    enque(4);
    enque(2);
    enque(8);
    enque(9);
    deque();
    enque(34);
    enque(35);
    enque(90);

    display();
    return 0;
}
