#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define MAX 50
int stack[MAX];
int top=-1;

void push(char);
char pop();
int match(char a,char b);
int check(char[]);
int main(){
    char exp[MAX];
    int valid;
    printf("enter expression");
    fgets(exp, MAX, stdin);
    exp[strcspn(exp, "\n")] = 0;  // remove newline character if any

    valid=check(exp);
    if(valid==1){
        printf("valid expression");
    }
    else{
        printf("invalid expression");
    }
    return 0;
}
int match(char a , char b){
    if(a=='[' && b==']'){
        return 1;
    }
    else if(a == '{' && b=='}'){
        return 1;
    }
    else if (a =='('&&b ==')'){
        return 1;
    }
    else{
        return 0;
    }


}

void push(char item) {
    if (top == MAX - 1) {
        printf("Stack overflow\n");
        exit(1);
    }
    stack[++top] = item;
}

char pop() {
    if (top == -1) {
        printf("Stack underflow\n");
        exit(1);
    }
    return stack[top--];
}

int check(char exp[]){
    int i;
    char temp;
    for(i=0;i<strlen(exp);i++){
        if(exp[i]=='('||exp[i]=='{'||exp[i]=='['){
            push(exp[i]);
           }
           else if(exp[i]==')'||exp[i]=='}'||exp[i]==']'){
            if(top==-1){
                printf("righjt");
                return 0;
            }
            else{
                temp=pop();
                if(!match(temp,exp[i])){
                    printf("mismatched");
                    printf("%c and %c",temp,exp[i]);
                    return 0;
                }
            }
           }

    }
               if(top==-1){
            printf("balancved");
            return 1;

           }
           else{
            printf("lefty");
            return 0;
           }
}
