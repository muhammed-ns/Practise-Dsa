#include <stdio.h>
#define MAX 5
int stack[MAX];
int top=-1;
void push(int value){
    if(top==MAX-1){
        printf("Stack Overflow");
    }
    else{
        top=top+1;
        stack[top]=value;
    }
}
void pop(){
    if(top==-1){
        printf("Stack Underflow");
    }
    else{
        top=top-1;
    }
}
void display(){
    if(top==-1){
        printf("Stack is empty");
    }
    else{
        for(int i=top;i>=0;i--){
            printf("%d ",stack[i]);
        }
    }
}
int main(){
    printf("1. Push\n2. Pop\n3. Display\n4. Exit\n");
    int choice,value;
    while(1){
        printf("\nEnter your choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("Enter value to push: ");
                scanf("%d",&value);
                push(value);
                break;
            case 2:
                pop();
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