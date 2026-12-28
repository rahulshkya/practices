#include <stdio.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch){
    stack[++top]=ch;
}

char pop(){
    return stack[top--];
}

//Operator Priority
int priority(char ch){
    if(ch == '^'){
        return 3;
    }

    if(ch == '*' || ch == '/'){
        return 2;
    }
    if(ch == '+' || ch == '-'){
        return 1;
    }
    return 0;
}

int main(){
    char infix[MAX],ch;
    int i;

    printf("enter  infix expression: ");
    scanf("%99s",infix);

    printf("Postfix Expression: ");

    for(i=0;infix[i] != '\0'; i++){
        ch=infix[i];

        //if operand
        if(isalnum(ch)){
            printf("%c",ch);
        }

        //opening bracket
        else if(ch == '('){
            push(ch);
        }

        else if(ch == ")"){
        while(top != -1 && stack[top] != '(' && priority(stack[top]) >= priority(ch) || priority(stack[top]) == priority(ch) && ch == '^'){
                printf("%c",pop());
            }
            if(top != -1){
                pop();
            }
        }
       push(ch);
       
    }

     while(top != -1){
            printf("%c",pop());
        }
}
