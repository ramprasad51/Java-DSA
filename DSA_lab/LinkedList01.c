#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};


void display(struct Node *head )
{
    struct Node *temp=head;

    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

struct Node*insertBeginning(struct Node *head,int value)
{

    struct Node *newNode=(struct Node*)malloc(sizeof(struct Node));

    newNode->data=value;
    newNode->next=head;
    head=newNode;

    return head;
}

struct Node*insertEnd(struct Node *head,int value)
{
    struct Node *newNode=(struct Node*)malloc(sizeof(struct Node));

    newNode->data=value;
    newNode->next=NULL;

    if(head==NULL)
    {
        return newNode;
    }

    struct Node *temp=head;

    while(temp->next!=NULL)
    {
        temp=temp->next;
    }

    temp->next=newNode;

    return head;
}

struct Node*deleteBeginning(struct Node *head)
{
    if(head==NULL)
    {
        printf("List is Empty\n");
        return NULL;
    }

    struct Node *temp=head;
    head=head->next;

    free(temp);
    return head;
}

struct Node*deleteEnd(struct Node *head)
{
    if(head==NULL)
    {
        printf("List is Empty\n");
        return NULL;
    }

    if(head->next==NULL)
    {
        free(head);
        return NULL;
    }

    struct Node *temp=head;
    while(temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    free(temp->next);
    temp->next=NULL;

return head;

}

int main()
{
    struct Node *head=NULL;

    head=insertEnd(head,10);
    head=insertEnd(head,20);
    head=insertEnd(head,30);

    printf("Intial List:");
    display(head);

    head=insertBeginning(head,5);
    printf("After inserting 5 @ Beginning:");
    display(head);

    head=insertEnd(head,40);
    printf("\nAfter inserting 40 @ end:");
    display(head);

    head=deleteBeginning(head);
    printf("\n After deleting @ beginning:");
    display(head);

    head=deleteEnd(head);
    printf("\nAfter deleting @ End:");
    display(head);

    while(head!=NULL)
    {
        head=deleteBeginning(head);
    }

    return 0;
}