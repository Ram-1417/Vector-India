#include "project_header.h"


struct student* find_by_roll(int roll)
{
    struct student *temp = hptr;
    while (temp)
    {
        if (temp->roll == roll)
            return temp;
        temp = temp->next;
    }
    return 0;
}

void student_modify()
{
    char ch;
    printf("\nxxxxxxxxxxx MODIFY RECORD xxxxxxxxxxxxxxx\n");
    printf("x R: Search by Roll                     x\n");
    printf("x N: Search by Name                     x\n");
    printf("xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n");
    printf("\n");
    printf("Enter Your Choice: ");
    scanf(" %c", &ch);

    int roll;
    char name[30];
    float percent;

    struct student *rec = 0;
  
   
    if (ch == 'R' || ch == 'r')
    {
        printf("Enter Roll No: ");
        scanf("%d", &roll);

        rec = find_by_roll(roll);

        if (!rec)
        {
            printf("\nRecord Not Found!\n");
            return;
        }
    }

    if (ch == 'N' || ch == 'n')
    {
        printf("Enter Name: ");
        scanf(" %[^\n]", name);

        printf("\n================ MATCHING RECORDS ================\n");
        printf("| %-8s | %-20s | %-10s |\n", "Roll No", "Name", "Percentage");
        printf("__________________________________________________\n");


        struct student *temp = hptr;
	int found = 0;

        while (temp)
        {
            if (strcmp(temp->name, name) == 0)
            {
                printf(" %d %s  %f \n", temp->roll, temp->name, temp->percent);
                found = 1;
            }
            temp = temp->next;
        }

        if (found==0)
        {
            printf("           NO RECORDS FOUND\n");
            printf("--------------------------------------------------\n");
        }

        printf("--------------------------------------------------\n");
        printf("Enter Roll No to Modify: ");
        scanf("%d", &roll);
        rec = find_by_roll(roll);
    }

    if (!rec)
    {
        printf("\nInvalid Roll No.\n");
        return;
    }

    printf("\nxxxxxxxxxxxxxxxx MODIFY OPTIONS xxxxxxxxxxxxxxxxx\n");
    printf("x N : Modify Name                               x\n");
    printf("x P : Modify Percentage                         x\n");
    printf("xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n");
    printf("\n");
    printf("Enter Your Choice: ");
    scanf(" %c", &ch);

    if (ch == 'N' || ch == 'n')
    {
        printf("Enter New Name: ");
        scanf(" %[^\n]", rec->name);
    }
    if (ch == 'P' || ch == 'p')
    {
        printf("Enter New Percentage: ");
        scanf("%f", &rec->percent);
    }

    printf("\nRecord Modified \n");
}

