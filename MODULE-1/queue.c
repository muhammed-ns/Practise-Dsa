#include <stdio.h>
#define MAX 5
int queue[MAX];
int front=-1;
int rear=-1;
void enqueue(int value){
    if(rear==MAX-1){
        printf("Queue Overflow");
    }
    else{
        if(front==-1){
            front=0;
        }
        rear=rear+1;
        queue[rear]=value;
    }
}
void dequeue(){
    if(front==-1 || front>rear){
        printf("Queue Underflow");
    }
    else{
        front=front+1;
    }
}
void display(){
    if(front==-1 || front>rear){
        printf("Queue is empty");
    }
    else{
        for(int i=front;i<=rear;i++){
            printf("%d ",queue[i]);
        }
    }
}
int main(){
    printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
    int choice,value;
    while(1){
        printf("\nEnter your choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:             
                printf("Enter value to enqueue: ");
                scanf("%d",&value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice");
        }
    }
    return 0;
}