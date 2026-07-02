#include "project_header.h"

int list_to_array(struct student *arr[])
{
    struct student *temp = hptr;
    int n = 0;

    while(temp)
    {
        arr[n++] = temp;
        temp = temp->next;
    }
    return n;
}

void sort_by_name()
{
    if (!hptr)
    {
        printf("\nNO Data\n");
        return;
    }

    struct student *arr[100];
    int n = list_to_array(arr);

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (strcmp(arr[i]->name, arr[j]->name) > 0)
            {	
                struct student *t = arr[i];   
                arr[i] = arr[j];
                arr[j] = t;
            }
        }
    }

    printf("\n============ SORTED BY NAME (A → Z) ============\n");
    printf("| %-8s | %-20s | %-10s |\n", "Roll No", "Name", "Percentage");
    printf("================================================\n");

   
    for (int i = 0; i < n; i++)
    {
        printf(" %d %s  %f \n", arr[i]->roll, arr[i]->name, arr[i]->percent);
    }
 printf("================================================\n");
}
void sort_by_percentage()
{
    if (!hptr)
    {
        printf("No Data\n");
        return;
    }

    struct student *arr[100];
    int n = list_to_array(arr);

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i]->percent < arr[j]->percent) 
            {
                struct student *t = arr[i];
                arr[i] = arr[j];
                arr[j] = t;
            }
        }
    }

    printf("\n======= SORTED BY PERCENTAGE (High → Low) ======\n");
    printf("| %-8s | %-20s | %-10s |\n", "Roll No", "Name", "Percentage");
    printf("--------------------------------------------------\n");
   
    for (int i = 0; i < n; i++)
    {
        printf(" %d  %s  %f \n", arr[i]->roll, arr[i]->name, arr[i]->percent);
    }

}

