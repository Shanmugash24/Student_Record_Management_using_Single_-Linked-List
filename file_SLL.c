#include"header.h"
void savefile(SLL *ptr)
{
	if(ptr==0)
	{
		printf("no record found");
		return;
	}
	FILE *fp=fopen("data_SLL.txt","w");
	while(ptr!=NULL)
        {
		fprintf(fp,"%d %s %f\n",ptr->Roll_no,ptr->Name,ptr->mark);
                ptr=ptr->nxt;
        }
	printf("saved in file data_sLL.txt");
	fclose(fp);
}
void readfile(SLL *ptr)
{
	FILE *fp=fopen("data_SLL.txt","r");
        if(fp==0)
        {
                printf("no file found");
                return;
        }
       	int roll;
	char name[20];
	float mark;
	while(fscanf(fp,"%d %19s %f",&roll,name,&mark)==3)
		printf("%d %s %f\n",roll,name,mark);
	fclose(fp);
}
