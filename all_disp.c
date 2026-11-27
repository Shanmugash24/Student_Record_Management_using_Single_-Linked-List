#include"header.h"
int count(SLL*ptr)
{
	int c=0;
	while(ptr!=NULL)
	{
		c++;
		ptr=ptr->nxt;
	}
	return c;

}
void displ(SLL*ptr)
{
	if(ptr==0)
	{
		printf("no record");
		return;
	}
	while(ptr)
	{
		printf("%d%s%f\n",ptr->Roll_no,ptr->Name,ptr->mark);
		ptr=ptr->nxt;
	}
}
void sreach(SLL*ptr)
{
	int roll,sum=0,r,tem,p,c=0;
	while(ptr!=0)
	{
		c=0,sum=0;
		roll=ptr->Roll_no;
		tem=roll;
		while(tem)
		{
			c++;
			tem=tem/10;
		}
		tem=roll;
		while(tem)
		{
			r=tem%10;
			p=1;
			for(int i=0;i<c;i++)
				p=p*r;
			sum=sum+p;
			tem=tem/10;
		}
		if(roll==tem)
		{
			printf("%d%s%f",ptr->Roll_no,ptr->Name,ptr->mark);
		}
		ptr=ptr->nxt;

	}
}

void reverse_printf(SLL *ptr)
{
if(ptr==0)
{
	printf("no record ");
	return ;
}
SLL *t;
int i,j,c=count(ptr);
for(i=0;i<c;++i)
{
	t=ptr;
for(j=0;j<c-1-i;j++)
{
	t=t->nxt;
}
printf("%d %s %f\n",t->Roll_no,t->Name,t->mark);
}	
}
void print_rec(SLL*ptr)
{
	if(ptr)
	{
		printf("%d %s %f\n",ptr->Roll_no,ptr->Name,ptr->mark);
		print_rec(ptr->nxt);
	}
}
void reveres_print_rec(SLL*ptr)
{
        if(ptr)
        {
                reveres_print_rec(ptr->nxt);
                printf("%d %s %f\n",ptr->Roll_no,ptr->Name,ptr->mark);
        }
}
