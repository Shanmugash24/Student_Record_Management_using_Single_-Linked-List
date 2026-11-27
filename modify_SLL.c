#include"header.h"
void delete_all(SLL **ptr)
{
	*ptr=NULL;
}


void delete_node(SLL **ptr)
{
	int roll;
	printf("enter roll number ");
	scanf("%d",&roll);
	SLL*cur=*ptr,*pre=NULL;
		while(cur!=0&&cur->Roll_no!=roll)
		{
			pre=cur;
			cur=cur->nxt;
		}
	if(cur==0)
	{
		printf("not match");
	}
	if(pre==0)
		*ptr=cur->nxt;
	else
		pre->nxt=cur->nxt;

}
void sort(SLL**ptr)
{
	if(*ptr==0)
	{
		printf("no record found");
		return;
	}
	int i,j,c=count(*ptr);
	if(c>1)
	{
		SLL**a=malloc(sizeof(SLL*)*c);
		SLL*t,*temp;
		t=*ptr;
		for(i=0;i<c;i++)
		{
			a[i]=t;
			t=t->nxt;
		}
		for(i=0;i<c-1;i++)
		{
			for(j=0;j<c-1-i;j++)
			{
				if(a[j]->Roll_no<a[j+1]->Roll_no)
				{
					temp=a[j];
					a[j]=a[j+1];
					a[j+1]=temp;
				}
			}
		}
		for(i=0;i<c-1;i++)
		{
			a[i]->nxt=a[i+1];
		}
		a[c-1]->nxt=NULL;
		*ptr=a[0];


	}

}
void reverse_link(SLL **ptr)
{
	if(*ptr==0)
	{
		printf("no file found ");
		return ;
	}
	int i,c=count(*ptr);
	if(c>1)
	{
		SLL**a=malloc(sizeof(SLL*)*c);
		SLL*t=*ptr;
		for(i=0;i<c;i++)
		{
			a[i]=t;
			t=t->nxt;
		}
		for(i=c-1;i>0;i--)
		{
			a[i]->nxt=a[i-1];
		}
		a[0]->nxt=NULL;
		*ptr=a[c-1];
	}


}