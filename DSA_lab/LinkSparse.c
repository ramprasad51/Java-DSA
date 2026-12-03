#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int row,col,value;
    struct node *next;
}Node;

typedef struct sparseMatrix
{
    int rows,cols,nonZero;
    struct node *head;
}SM;

Node*createNode(int row,int col,int value)
{
    Node *nn=(Node*)malloc(sizeof(Node));
    nn->row=row;
    nn->col=col;
    nn->value=value;
    nn->next=NULL;

    return nn;
}

void read(SM *s)
{
    int value;
    Node *temp=NULL;

    printf("Enter num of rows:");
    scanf("%d",&s->rows);
    printf("Enter num of columns:");
    scanf("%d",&s->cols);

    s->head=NULL;
    s->nonZero=0;
    printf("Enter matrix elements:\n");

    for(int i=0;i<s->rows;i++)
    {
        for(int k=0;k<s->cols;k++)
        {
            scanf("%d",&value);

            if(value!=0)
            {
                Node *nn=createNode(i,k,value);
                if(s->head==NULL) //at first insertion
                {
                    s->head=nn;
                    temp=nn;
                }
                else{
                    temp->next=nn;
                    temp=nn;
                }
                s->nonZero++;
            }
        }
    }
}

void display(SM *s)
{
    printf("---Triplet representation---\n");
    printf("\nRow\tColumn\tvalue\n");
    printf("%d\t%d\t%d\n",s->rows,s->cols,s->nonZero);

    Node *temp=s->head;
    while(temp!=NULL)
    {
        printf("%d\t%d\t%d\n",temp->row,temp->col,temp->value);
        temp=temp->next;
    }
}

SM add(SM *A,SM *B)
{
    SM result;
    result.rows=A->rows;
    result.cols=A->cols;
    result.nonZero=0;
    result.head=NULL;

    Node *p=A->head;
    Node *q=B->head;
    Node *temp=NULL;

    while(p!=NULL && q!=NULL)
    {
        if(p->row==q->row && p->col==q->col)
        {
            int sum=p->value+q->value;
            if(sum!=0)
            {
                Node *nn=createNode(p->row,p->col,sum);

                if(result.head==NULL)
                {
                    result.head=nn;
                    temp=nn;
                }
                else{
                    temp->next=nn;
                    temp=nn;
                }
                result.nonZero++;
            }
            p=p->next;
            q=q->next;
        }
        else if(p->row<q->row || p->row==q->row && p->col<q->col)
        {
            Node *nn=createNode(p->row,p->col,p->value);
            if(result.head==NULL)
            {
                result.head=nn;
                temp=nn;
            }
            else{
                temp->next=nn;
                temp=nn;
            }
            result.nonZero++;
            p=p->next;
        }
        else
        {
            Node *nn=createNode(q->row,q->col,q->value);
            if(result.head==NULL)
            {
                result.head=nn;
                temp=nn;
            }
            else{
                temp->next=nn;
                temp=nn;
            }
            result.nonZero++;
            q=q->next;
        }
    }

while(p!=NULL)
{
    Node *nn=createNode(p->row,p->col,p->value);
            if(result.head==NULL)
            {
                result.head=nn;
                temp=nn;
            }
            else{
                temp->next=nn;
                temp=nn;
            }
            result.nonZero++;
            p=p->next;

}

while(q!=NULL)
{
     Node *nn=createNode(q->row,q->col,q->value);
            if(result.head==NULL)
            {
                result.head=nn;
                temp=nn;
            }
            else{
                temp->next=nn;
                temp=nn;
            }
            result.nonZero++;
            q=q->next;

}

return result;
}


SM transpose(SM *M)
{
    SM T;
    T.rows=M->cols;
    T.cols=M->rows;
    T.nonZero=0;
    T.head=NULL;
    Node *temp=NULL;

    for(int col=0;col<M->cols;col++)
    {
        Node *p=M->head;
        while(p!=NULL)
        {
            if(p->col==col)
            {
                Node *nn=createNode(p->row,p->col,p->value);

                if(T.head==NULL)
                {
                    T.head=nn;
                    temp=nn;
                }
                else{
                    temp->next=nn;
                    temp=nn;
                }
                T.nonZero++;
            }
            p=p->next;
        }
    }
    return T;
}


int main()
{
    SM A,B,S,T;

    printf("\nEnter Matrix A:\n");
    read(&A);
    printf("\nEnter Matrix B:\n");
    read(&B);

    if(A.rows==B.rows && A.cols==B.cols)
    {
        S=add(&A,&B);
        display(&S);
    }
    else{
        printf("\n Matrix Addition impossible(Enter same number of rows &columns)\n");
    }

    T=transpose(&A);
    printf("Transpose of matrix A:\n");
    display(&T);

    
    return 0;
}





