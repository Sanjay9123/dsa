#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct student
{
	int roll;
	char name[20];
	int percent;
	struct student * next;
}st;

void sort(st* hptr);
void print(st *hptr);
void add_b(st **);
void save(st *hptr);
int main()
{

st * hptr=0;
char op;

do
{
	add_b(&hptr);
   printf("\ndo you want add another node(y/n) :");
   scanf(" %c",&op);
}while(op=='y');

print(hptr);
save(hptr);
sort(hptr);
printf("\n");
print(hptr);
}



void add_b(st ** hptr)
{
       st *temp=(st *)malloc(sizeof(st));
       
       printf("\nenter the roll , name and mark :\n");
       scanf("%d %s%d",&temp->roll,temp->name,&temp->percent);
       temp->next=*hptr;
       *hptr=temp;
}

void print(st *hptr)
{
	while(hptr!=0)
	{
		printf("%d%s%d \n",hptr->roll,hptr->name,hptr->percent);
		hptr=hptr->next;
	}
}

void save(st *hptr)
{
	FILE * p =fopen("save.txt","w");
	fprintf(p,"|%-5s| %-20s|%-5s|\n","Roll","Name","Marks");
        fprintf(p,"|-----|---------------------|-----|\n");
        while(hptr!=0)
	{
	fprintf(p,"|%-5d| %-20s|%-5d|\n",hptr->roll,hptr->name,hptr->percent);
	fprintf(p,"|-----|---------------------|-----|\n");
	hptr=hptr->next;
	}

}

void sort(st* hptr)
{
	int i,n,j,size=sizeof(st)-8;
	st *temp=hptr;
	st temp1;
        

	for(i=0;temp!=0;i++)
		temp=temp->next;

	
	for(j=0;j<i-1;j++)
	{
		for(temp=hptr;n<i-j-1;n++)
		{
			if((temp->roll)>(temp->next->roll))
			{
				memcpy(&temp1,temp,size);
				memcpy(temp,temp->next,size);
				memcpy(temp->next,&temp1,size);
			}

				temp=temp->next;
							
		}

	}

}

