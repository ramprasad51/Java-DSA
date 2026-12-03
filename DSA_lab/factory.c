#include<stdio.h> 
#include<stdlib.h>
 #include<string.h>
 #define size 10

struct Part { 
char partNo[20],name[30],modelNo[20],desc[50]; 
struct Part *next;
 };

struct Part *hash[size]={NULL};

int hashFunction(char key[]) {
 int i,sum=0;

for(i=0;key[i]!='\0';i++)
{
    sum+=key[i];
}

return sum%size;


}

void addPart() { 
    struct Part *p=malloc(sizeof(struct Part)); 
    int i;

printf("Enter part num:");
scanf("%19s",p->partNo);

printf("Enter part Name:");
scanf(" %29[^\n]",p->name);

printf("Enter model num:");
scanf("%19s",p->modelNo);

printf("Enter description:");
scanf(" %49[^\n]",p->desc);

i=hashFunction(p->partNo);

p->next=hash[i];
hash[i]=p;

printf("Part added successfully!\n");


}

void searchPart() { 
    char key[20]; 
    int i,found=0; 
    struct Part *p;

printf("Enter part No Or Model No:");
scanf("%19s",key);

for(i=0;i<size;i++)
{
    for(p=hash[i];p!=NULL;p=p->next)
    {
        if(strcmp(p->partNo,key)==0 ||
           strcmp(p->modelNo,key)==0)
        {
            printf("\nPart num:%s\n",p->partNo);
            printf("Part name:%s\n",p->name);
            printf("Model num:%s\n",p->modelNo);
            printf("Description:%s\n",p->desc);

            found=1;
        }
    }
}

if(!found)
{
    printf("Part not found!\n");
}


}

void deletePart() { char key[20]; int i;

struct Part *p,*prev=NULL;

printf("Enter part No Or Model No:");
scanf("%19s",key);

for(i=0;i<size;i++)
{
    p=hash[i];
    prev=NULL;

    while(p!=NULL)
    {
        if(strcmp(p->partNo,key)==0 ||
           strcmp(p->modelNo,key)==0)
        {
            if(prev==NULL)
            {
                hash[i]=p->next;
            }
            else
            {
                prev->next=p->next;
            }

            free(p);

            printf("Part deleted successfully!\n");
            return;
        }

        prev=p;
        p=p->next;
    }
}

printf("Part not found\n");


}

int main() { int ch;

while(1)
{
    printf("\n---PART INVENTORY---\n");
    printf("1.Add Part\n");
    printf("2.Delete Part\n");
    printf("3.Search Part\n");
    printf("4.Exit\n");

    printf("Enter ur choice:");
    scanf("%d",&ch);

    switch(ch)
    {
        case 1:
            addPart();
            break;

        case 2:
            deletePart();
            break;

        case 3:
            searchPart();
            break;

        case 4:
            exit(0);

        default:
            printf("Invalid choice\n");
    }
}

return 0;


}