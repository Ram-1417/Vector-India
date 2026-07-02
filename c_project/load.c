#include "project_header.h"

void load_from_file()
{
    FILE *fp = fopen("namma_CE7.txt", "r");
    if(!fp)
    {
        printf("No saved file found!\n");
        return;
    }

    struct student *temp, *last = 0;
    hptr = 0;

    int roll;
    char name[50];
    float percent;

    while(fscanf(fp, "%d %s %f", &roll, name, &percent) == 3)
    {
        temp = (struct student *)malloc(sizeof(struct student));
        temp->roll = roll;
        strcpy(temp->name, name);
        temp->percent = percent;
        temp->next = 0;

        if(hptr ==0)
            hptr = temp;
        else
            last->next = temp;

        last = temp;
    }

    fclose(fp);
    printf("Data Loaded from Namma_CE7.txt\n");
}
