#include<stdio.h>
#include<stdlib.h>
typedef struct student
{
	int Roll_no;
	char Name[20];
	float mark;
	struct student *nxt;

}SLL;
void addbegin(SLL**);
void addend(SLL**);
void add_middle(SLL**);


int count(SLL*);
void displ(SLL*);
void reverse_printf(SLL *);
void print_rec(SLL*);
void reveres_print_rec(SLL*);
void sreach(SLL*);
void savefile(SLL*);
void readfile(SLL*);
void delete_all(SLL **);
void delete_node(SLL **);
void sort(SLL**);
void reverse_link(SLL **);
