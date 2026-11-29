#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;
void insertbegining(int value){
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=head;
    head=newnode;
}
void deletebegining(){
    if(head==NULL){
        printf("List is empty");
    }
    else{
        struct node *temp=head;
        head=head->next;
        free(temp);
    }
}
void insertend(int value){
    struct node *newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
    }
    else{
        temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
    }
}
void deleteend(){
    if(head==NULL){
        printf("List is empty");
    }
    else if(head->next==NULL){
        free(head);
        head=NULL;
    }
    else{
        struct node *temp=head;
        while(temp->next->next!=NULL){
            temp=temp->next;
        }
        free(temp->next);
        temp->next=NULL;
    }
}
void insertatanyposition(int value,int position){
    struct node *newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    if(position==1){
        newnode->next=head;
        head=newnode;
    }
    else{
        temp=head;
        for(int i=1;i<position-1 && temp!=NULL;i++){
            temp=temp->next;
        }
        if(temp==NULL){
            printf("Position out of range");
            free(newnode);
        }
        else{
            newnode->next=temp->next;
            temp->next=newnode;
        }
    }
}
void deleteatanyposition(int position){
    if(head==NULL){
        printf("List is empty");
    }
    else if(position==1){
        struct node *temp=head;
        head=head->next;
        free(temp);
    }
    else{
        struct node *temp=head;
        for(int i=1;i<position-1 && temp!=NULL;i++){
            temp=temp->next;
        }
        if(temp==NULL || temp->next==NULL){
            printf("Position out of range");
        }
        else{
            struct node *temp2=temp->next;
            temp->next=temp2->next;
            free(temp2);
        }
    }
}