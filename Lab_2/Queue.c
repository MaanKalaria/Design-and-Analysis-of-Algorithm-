// Implementing Queue using array
#include<stdio.h>
#include<stdlib.h>

#define Size 100

int Queue[Size];
int front = -1;
int rear = -1;

void enqueue(int x){
    if(rear == Size - 1  ){
        printf("Queue Overflow !!");
        return;
    }else{
        if(front == -1){front = 0;}
        rear++;
        Queue[rear] = x;
        
    }
}

void dequeue(){
    if(front == -1 || front > rear){
        printf("Queue Underflow !!");
        return;
    }else{
        front++;
    }
}

void display(){
    if(front == -1){
        printf("Queue is empty !!");
        return;
    }else{
        for(int i = front; i <= rear; i++){
         printf("%d ", Queue[i]);
        }
        printf("\n");
    }
}

int main() {
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);
    enqueue(6);
    enqueue(7);
    enqueue(8);

    display();
    
    dequeue();
    dequeue();
    dequeue();
    
    display();
    return 0 ;
}
