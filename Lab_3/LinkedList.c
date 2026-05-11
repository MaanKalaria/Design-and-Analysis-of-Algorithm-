#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *head;

void insertatfirst(int item){
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    if(newnode == NULL){
        printf("\noverflow");
    }
    else{
        newnode ->data= item;
        newnode ->next=NULL;
        if(head==NULL){
            head=newnode;
        }
        else{
            newnode->next=head;
            head=newnode;
        }
    }
}
void insertatlast(int item){
    struct node*newnode;
    struct node*temp;
    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL){
        printf("\noverflow");
    }
    else{
        newnode ->data= item;
        newnode ->next=NULL;
        if(head==NULL){
            head=newnode;
        }
        else{
            temp=head;
            while (temp->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=newnode;
            
        }
    }

}
void deleteatfirst(){
    struct node*temp;
       if(head==NULL){
            printf("underflow");
        }
        else{
            temp=head;
            head=head->next;
           
        }
}
void deleteatlast(){
     struct node*temp;
       if(head==NULL){
            printf("underflow");
        }
         else{
            temp=head;
            while (temp->next->next!=NULL)
            {
                temp=temp->next;
            }
            temp->next=NULL;
            
        }
}

void display(){
    struct node *temp;
    temp=head;
    if(head==NULL){
        printf("List empty");
    }
    else{
        while (temp!=NULL)
        {
            printf("%d->",temp->data);
            temp=temp->next;
        }
        printf("NULL\n");
    }
        
}

void main(){
    insertatfirst(30);
    insertatfirst(20);
    insertatfirst(10);
    insertatlast(40);
    deleteatfirst();
    deleteatlast();
    display();
}