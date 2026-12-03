#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *prev,*next;
}Node;

Node *head=NULL;

void insertBeginning(int value)
{
    Node *nn=(Node*)malloc(sizeof(Node));
    printf("Enter element to insert @ Beginning:");
    scanf("%d",&value);
    nn->data=value;
    nn->prev=NULL;
    nn->next=head;

    if(head!=NULL)
    {
        head->prev=nn;
    }
    head=nn;
}

void insertEnd(int value)
{
    Node *nn=(Node*)malloc(sizeof(Node));
    printf("Enter element to insert @ End:");
    scanf("%d",&value);
    nn->data=value;
    nn->next=NULL;
    if(head==NULL)//for 1st insertion
    {
        nn->prev=NULL;
        head=nn;
        return;
    }

    Node *temp=head;
    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=nn;
    nn->prev=temp;
}

void deleteBeginning()
{
    if(head==NULL)
    {
        printf("List is Empty\n");
        return;
    }

    Node*temp=head;
    head=head->next;
    if(head!=NULL)
    {
        head->prev=NULL;
    }
    free(temp);
}

void deleteEnd()
{
    if(head==NULL)
    {
        printf("List is Empty\n");
        return;
    }
    Node*temp=head;
    if(temp->next==NULL) //one element case
    {
        head=NULL;
        free(temp);
        return;
    }

    while(temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->prev->next=NULL;
    free(temp);
}

void displayForward()
{
    if(head==NULL)
    {
        printf("List is Empty\n");
        return;
    }

    Node *temp=head;
    while(temp!=NULL)
    {
        printf("%d <->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

void displayBackward()
{  
    if(head==NULL)
    {
        printf("List is Empty\n");
        return;
    }
    Node *temp=head;
    while(temp->next!=NULL)//to take temp ptr to the last element
    {
        temp=temp->next;
    }
    while(temp!=NULL)
    {
        printf("%d <->",temp->data);
        temp=temp->prev; //traversing backward
    }
    printf("NULL\n");
}

void main()
{
    int choice,value;
    while(1)
    {
        printf("\n1.Insert Beginning\n2.Insert End\n3.Delete Beginning\n4.Delete End\n5.Display Forward\n6.Display Backward\n7.Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1: insertBeginning(value);
                    break;

            case 2: insertEnd(value);
                    break;

            case 3: deleteBeginning();
                    break;

            case 4: deleteEnd();
                    break;

            case 5: displayForward();
                    break;

            case 6: displayBackward();
                    break;

            case 7: exit(0);

            default: printf("Invalid Choice\n");
        }
    }
}

