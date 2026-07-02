#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student
{
    int roll;
    char name[30];
    float percent;
    struct student *next;
};

struct student *hptr;

void student_add();
void student_delete();
void student_show();
void student_modify();
void student_save();
void load_from_file();
void sort_by_name();
void sort_by_percentage();

