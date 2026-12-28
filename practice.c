#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int stack[MAX];
int top =-1;

//push operations

void push(int value){
    if(top == MAX -1){
        printf("Stack Overflow\n");
    }
    else{
        top++;
        stack[top] =value;
        printf("%d pushed to stack\n",value);
    }
}
void pop(){
    if(top = -1){
        printf("Stack Underflow");
        
    }else{
        printf("Deleted : %d\n",stack[top]);
        top--;
    }
}

void display(){
    int i;
    if(top == -1){
        printf("stack is empty\n");
    }
    else{
        printf("stack Elements:\n");

        for(i=top;i >= 0; i--){
            printf("%d\n",stack[i]);
        }
    }
}

int main(){
    push(10);
    push(20);
    push(30);

    display();
    pop();
    display();

    return 0;
}