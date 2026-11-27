#include"header.h"
void addbegin(SLL**ptr)
{
	SLL *new;
	new=malloc(sizeof(SLL));
	printf("enter Rollnumber name mark");
	scanf("%d%s%f",&new->Roll_no,new->Name,&new->mark);
	new->nxt=*ptr;
	*ptr=new;
}

void addend(SLL**ptr)
{
	SLL *new;
        new=malloc(sizeof(SLL));
        printf("enter Rollnumber name mark");
        scanf("%d%s%f",&new->Roll_no,new->Name,&new->mark);
	new->nxt=NULL;
	if(*ptr==NULL)
	{
		*ptr=new;
	}
	SLL *tem=*ptr;
	while(tem->nxt!=NULL)
		tem=tem->nxt;
	tem->nxt=new;
}

void add_middle(SLL**ptr)
{
	SLL *new=malloc(sizeof(SLL));
	printf("enter Rollnumber name mark");
	scanf("%d%s%f",&new->Roll_no,new->Name,&new->mark);
	if(*ptr==0||new->Roll_no<(*ptr)->Roll_no)
	{
		new->nxt=*ptr;
		*ptr=new;
		return;
	}
	SLL *pos=*ptr;
	while((pos->nxt!=0)&&(new->Roll_no >pos->nxt->Roll_no))
	{
		pos=pos->nxt;
	}
	new->nxt=pos->nxt;
	pos->nxt=new;

}