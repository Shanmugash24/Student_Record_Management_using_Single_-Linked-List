#include"header.h"
int main()
{
	printf("\nstudent record\n");
	SLL *hptr=0;
	int op;
	while(1)
	{
	printf(".................menu.....................\n1,addbegin\n2,addend\n3,addmiddel\n4,display\n5,count_node\n6,savefile\n7,readfile\n8,dele_all\n9,del_node\n10,sorting\n11,reverse_printf\n12,print_rec\n13,reveres_print_rec\n14,reverse_link\nexit\n");
	printf("enter a option for student record:\n");
	scanf("%d",&op);
	switch(op)
	{
		case 1:addbegin(&hptr);break;
		case 2:addend(&hptr);break;
		case 3:add_middle(&hptr);break;
		case 4:displ(hptr);break;
		case 5:printf("%d",count(hptr));break;
		case 6:savefile(hptr); break;
		case 7:readfile(hptr);break;
		case 8:delete_all(&hptr);break;
		case 9:delete_node(&hptr);break;
		case 10:sort(&hptr);break;
		case 11:reverse_printf(hptr);break;
		case 12:print_rec(hptr);break;
		case 13:reveres_print_rec(hptr);break;
		case 14:reverse_link(&hptr);break;
		case 15:exit(0);
		default: printf(" invalid ");break;
	}
	}
}
