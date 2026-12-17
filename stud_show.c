#include "student.h"

void show(SLL *ptr)
{
	if (ptr==0)
	{
		printf("No rec available!\n");
		return;
	}
	printf("---------------------------------------------------------------------------\n"
       		"Rollno.       Name                                              Percentage\n"
       		"---------------------------------------------------------------------------\n");
	while(ptr)
	{
		printf("%-14d%-50s%.2f\n",ptr->rollno,ptr->name,ptr->percentage);
		ptr=ptr->next;
	}
	printf("\n");
}

