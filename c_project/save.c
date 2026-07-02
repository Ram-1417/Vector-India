#include "project_header.h"

void student_save()
{
    FILE *fp = fopen("namma_CE7.txt", "w");
    if(!fp)
    {
        printf("File Not Found!\n");
        return;
    }
    struct student *temp = hptr;
    while(temp)
    {
        fprintf(fp, "%d %s %f\n", temp->roll, temp->name, temp->percent);
        temp = temp->next;
    }
    fclose(fp);
    printf("Data Saved to Namma_CE7.txt\n");
}

