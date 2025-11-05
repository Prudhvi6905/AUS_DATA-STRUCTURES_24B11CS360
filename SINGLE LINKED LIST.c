#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
void begin();
void last();
void begin()
{
	int item;
	struct node*head;
	head = malloc(sizeof(struct node));
	printf("enter the value");
	scanf("%d",&item);
	if(!head)
	{
		printf("memory not allocated");
	}
	else
{
	head = malloc(sizeof(struct node));
	head->data=item;
	head ->next=NULL;
	printf("%d",head -> data);
}
}

void last()
{
	int item;
	struct node*head;
	head = malloc(sizeof(struct node));
	printf("enter the value");
	scanf("%d",&item);
	if(!head)
	{
		printf("memory not allocated");
	}
	else if(head==NULL)
	{
		printf("overflow");
	}
	else
	{
	
	head = malloc(sizeof(struct node));
	head->data=item;
	head->next=NULL;
	printf("%d\n",head->data);
}
	
}
int main()
{
	struct node *head;
	int choice;
	while (choice!=3)
	{
		printf("\n1.insert at begin\n2.insert at last\n3.insert at any position\n4.display\n5.exit");
	printf("\nenter your choice");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
				begin();
				break;
	case 2:
		       last();
		       break;
	case 3:
			exit(0);
	break;
	default : 
			printf("invalid choice");	
}
}
}
