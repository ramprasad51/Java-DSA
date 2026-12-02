#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *top=NULL;

void push(int value)
{
  struct Node *newNode=(struct Node*)malloc(sizeof(struct Node));

  printf("Enter element to push:");
  scanf("%d",&value);
  newNode->data=value;
  newNode->next=top;
  top=newNode;
  printf("%d" "pushed\n" ,value);
}

void pop()
{
    if(top==NULL)
    {
        printf("Stack is Empty");
        return;
    }

    struct Node *temp=top;
    printf("Popped %d\n",temp->data);
    top=top->next;
    free(temp);
}

void peek()
{
      if(top==NULL)
    {
        printf("Stack is Empty");
        return;
    }

    printf("Top element:%d\n",top->data);
}

void display()
{
    int count=0;
      if(top==NULL)
    {
        printf("Stack is Empty");
        return;
    }
    struct Node *temp=top;

    printf("Stack contents are:");

    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
        count++;
    }
    printf("NULL\n");
    printf("\n Number  of Nodes present:%d\n",count);
}

int main()
{
    int ch;
    int val;

    while (1)
    {
        printf("\n1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                push(val);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}