#include "project_header.h"

void delete_by_roll(int roll)
{
    struct student *temp=hptr;
    struct student *prev=0;
    while(temp)
    {
        if(temp->roll == roll)
        {
            if(prev) 
	    	prev->next = temp->next;
            else 
	    	hptr = temp->next;

            free(temp);
            printf("Deleted.\n");
            return;
        }
        prev = temp;
        temp = temp->next;
    }
    printf("Not Found.\n");
}

void delete_by_name(char *name)
{
    struct student *temp=hptr;
    int student_count = 0;
    printf("\nSimilar Records:\n");
    while(temp)
    {
        if(strcmp(temp->name, name)==0)
        {
            printf("Roll: %d  Name: %s  Percent: %.2f\n", temp->roll, temp->name, temp->percent);
            student_count = 1;
        }
        temp = temp->next;
    }

    if(student_count==0)
    {
        printf("No matching name found.\n");
        return;
    }

    int r;
    printf("Enter Roll No to delete: ");
    scanf("%d",&r);
    delete_by_roll(r);
}

void student_delete()
{
    char ch;
    printf("\nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n");
    printf("x R: Enter Roll No to Delete           x\n");
    printf("x N: Enter Name to Delete              x\n");
    printf("xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n");
    printf("\n");
    printf("Enter Your Choice: ");
    scanf(" %c",&ch);

    if(ch=='R' || ch=='r')
    {
        int r;
        printf("Enter Roll No: ");
        scanf("%d",&r);
        delete_by_roll(r);
    }
    if(ch=='N' || ch=='n')
    {
        char name[30];
        printf("Enter Name: ");
        scanf(" %[^\n]", name);
        delete_by_name(name);
    }
}

