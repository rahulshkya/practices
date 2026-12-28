#include <stdio.h>
#include <stdlib.h>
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

int priority(char ch){
    if(ch == '^'){
        return 3;
    }
    if(ch == '*' || ch == '/' || ch == '%'){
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
    

    printf("Enter infix expression: ");
    scanf("%99s", infix);

    printf("Postfix expression: ");
    
    for(i =0;infix[i] != '\0';i++){
        ch = infix[i];
        if(isalnum(ch)){
            printf("%c",ch);
        }

        else if(ch == '('){
            push(ch);
        }

        else if(ch == ')'){
            while(top != -1 && stack[top] != '('){
                printf("%c",pop());
            }
            if(top != -1) // Remove the '(' from the stack
                pop();
        }
        else{
           while(top != -1 && stack[top] != '(' &&
                 (priority(stack[top]) > priority(ch) ||
                 (priority(stack[top]) == priority(ch)
                  && ch != '^'))){

                printf("%c", pop());
            }

            push(ch);
        }
    }

    while(top != -1){
        printf("%c",pop());
    }

    return 0;
} 