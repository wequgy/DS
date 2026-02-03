#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>

#define SIZE 50

char stack[SIZE];
char postfix[50];
int top = -1;

void push(char ele)
{
    if(top == SIZE-1)
        printf("Overflow, stack is full!!");
    else{
        top++;
        stack[top] = ele;
    }
}

char pop()
{
    if(top == -1)
        printf("underflow");
    else{
        char ele =  stack[top];
        top--;
        return ele;
    }
    
}

int priority(char ch)
{
    if (ch == '(' || ch == ')') return 1;
    else if (ch == '+' || ch == '-') return 2;
    else if (ch == '/' || ch == '*') return 3;
    else if (ch == '^') return 4;
}

void convert(char infix[])
{
    int i = 0, k=0;

    while(i < strlen(infix))
    {
        if(isalnum(infix[i]))
            postfix[k++] = infix[i];

        else if (infix[i] == '(')
            push(infix[i]);

        else if(infix[i] == ')'){
            while(stack[top] != '(')
                postfix[k++] = pop();
            pop();
        }
        else{
            while(priority(infix[i]) < priority(stack[top]))
                postfix[k++] = pop();
            push(infix[i]);
        }
        i++;        
    }

    while(top != -1)
        postfix[k++] = pop();

}

int main()
{
    char infix[50];
    printf("Enter your infix expression: ");
    scanf("%s", infix);

    convert(infix);
    printf("%s", postfix);

    return 0;
}