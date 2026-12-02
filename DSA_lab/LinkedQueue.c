#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}Node;

Node *front=NULL;
Node *rear=NULL;

void enqueue(int value)
{
    Node *nn=(Node*)malloc(sizeof(Node));

    printf("Enter element to insert:");
    scanf("%d",&value);

    nn->data=value;
    nn->next=NULL;
    if(front==NULL)//for 1st insertion
    {
        front=nn;
        rear=nn;
    }
    else
    {
        rear->next=nn;
        rear=nn;
    }
    printf("inserted %d from rear\n",value);
}

void dequeue()
{
    if(front==NULL)
    {
        printf("Queue is Empty");
        return;
    }

    if(front==rear)
    {
        front=NULL;
        rear=NULL;
        return;
    }
    //if front!=rear
    Node *temp=front;
    front=front->next;
    printf("Deleted from front Node:%d\n",temp->data);
    free(temp);
}

void display()
{
    if(front==NULL)
    {
        printf("Queue is Empty");
        return;
    }

int count=0;
printf("Queue contents are:");
    Node *temp=front;
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
        count++;
    }
    printf("NULL\n");
    printf("Total Number of Elements is %d\n",count);
}

void main()
{
    int choice;
    int val;

    do
    {
        printf("\n1.Insert\n");
        printf("2.Delete\n");
        printf("3.Display\n");
        printf("4.Exit\n");

        printf("Enter ur choice:");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            enqueue(val);
            break;

            case 2:
            dequeue();
            break;

            case 3:
            display();
            break;

            case 4:
            printf("Exited\n");
            break;

            default:
            printf("Invaild choice\n");
        }
    }while(choice!=4);
}
