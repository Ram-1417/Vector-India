#include<stdlib.h>
#include"project_header.h"

void student_add(int num)
{
   struct student *temp = (struct student *)malloc(sizeof(struct student));
    
    temp->roll = num;
    printf("Generated Roll No: %d\n", temp->roll);

    printf("Enter Name: ");
    scanf(" %[^\n]", temp->name);

    printf("Enter Percentage: ");
    scanf("%f", &temp->percent);

    temp->next = 0;

    if(hptr == 0)
    {
    	temp->next = 0;
        hptr = temp;
    }
    else
    {
        struct student *last = hptr;
        while(last->next)
            last = last->next;
	
    	temp->next = 0;
        last->next = temp;
    }

    printf("Record Added \n");
}

