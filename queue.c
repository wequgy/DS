#include <stdio.h>
#include<stdlib.h>

# define MAX 50
int queue[MAX];
int front = -1, rear = -1;

void enqueue(int val){
    if(rear == MAX -1){
        printf("Overflow!");
        return;
    }

    else if(front == -1){
        front = rear = 0;
    }

    else{
        rear++;
    }

    queue[rear] = val;
}

void dequeue(){
    if(front == -1){
        printf("Underflow!");
        return;
    }

    else
        front = front + 1;

}

void display(){
    if(front == -1){
        printf("Underflow!");
        return;
    }

    for(int i = front; i<=rear; i++){
        printf("%d", queue[i]);
    }
}
