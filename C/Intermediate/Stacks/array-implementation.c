/*Write a C program to implement a stack using an array with push, pop, peek and display operations
 using a menu driven approach.*/

#include<stdio.h>
#include<stdlib.h>
#define SIZE 10
int stack[SIZE];     //array to store the stack elements
int top=-1;          //index of the top element, -1 means the stack is empty
void push(int x)
{
    if(top==SIZE-1)     //no space left in the array
    {
        printf("Stack Overflow\n");
        return;
    }
    top++;      //move top up first, then store the element
    stack[top]=x;
    printf("%d inserted\n",x);
}
int pop()
{
    if(top==-1)     //nothing to remove
    {
        printf("Stack underflow\n");
        return -1;      //-1 is used to indicate failure
    }
    int x=stack[top];
    top--;      //element is removed by moving top down
    return x;
}
int peek()      //returns the top element without removing it
{
    if(top==-1)
    {
        printf("Stack underflow\n");
        return -1;
    }

    return stack[top];
}
void display()      //prints from top to bottom
{
    if(top==-1)
    {
        printf("Stack underflow\n");
        return;
    }
    for(int i=top;i>=0;i--)
    {
        printf("%d ",stack[i]);
    }
    printf("\n");
}
int main()
{
    int ch,x,con;
    do
    {
        printf("Enter 1 for push an element in the stack\n");
        printf("Enter 2 for popping an element from the stack\n");
        printf("Enter 3 for peeking an element in the stack\n");
        printf("Enter 4 for displaying the stack\n");
        printf("Enter 5 for exiting from program\n");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:
            printf("Enter the element you want to insert\n");
            scanf("%d",&x);
            push(x);
            break;
            case 2:
            x=pop();
            if(x!=-1)       //print only if pop was successful
            {
                printf("Element removed: %d\n",x);
            }
            break;
            case 3:
            x=peek();
            if(x!=-1)       //print only if the stack was not empty
            {
                printf("Top element: %d\n",x);
            }
            break;
            case 4:
            display();
            break;
            case 5:
            printf("Exiting from the program\n");
            exit(0);        //ends the program immediately
            default:
            printf("Wrong choice\n");
            break;
        }
        printf("Do you want to continue? Enter 1 for yes, 0 for no\n");
        scanf("%d",&con);
    }while(con==1);     //menu repeats until the user enters anything other than 1
    return 0;
}