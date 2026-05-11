// Implementing stack using array
#include <stdio.h>
#include <stdlib.h>

#define SIZE 100

int stack[SIZE];
int top = -1;

void pop()
{
    if (top <= -1)
    {
        printf("Stack Underflow !!");
        return;
    }
    else
    {
        top--;
    }
}

void push(int x)
{
    //Overflow Staement
    if (top  + 1 >= SIZE)
    {
        printf("Stack Overflow !!");
        return;
    }else{
        stack[++top] = x;
    }
}

void peep(){
   if (top <= -1)
    {
        printf("Stack Underflow !!");
        return;
    }else{
        printf("%d\n",stack[top]);
    }
}

void change(int index,int value){
    if (top - index +1 <= -1 || index <=-1){
        printf("Invalid Index !!");
    }else{
        stack[index] = value;
    }
}

void display(){
    if (top <= -1)
    {
        printf("Stack Empty !!");
    }else{
        for(int i=top;  i >= 0 ; i--){
            printf("The Elements are : ");
            printf("%d\n",stack[i]);
        }
    }
    
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60);
    push(70);
    change(0,100);
    display();
    pop(); 
    peep(); 
    return 0;
}