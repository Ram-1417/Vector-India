#include "project_header.h" 
struct student *hptr = 0; 
int main() 
{ 
	char ch;
	int count=0;
	printf("\n");
	load_from_file(); 
while (1)
{
	printf("\n\n");
    printf("\n===========================================\n");
    printf("|           STUDENT RECORD MENU           |");
    printf("\n===========================================\n");
    printf("|  A: Add                                 |\n");
    printf("|  D: Delete                              |\n");
    printf("|  S: Show and display                    |\n");
    printf("|  M: Modify                              |\n");
    printf("|  V: Save                                |\n");
    printf("|  T: Sort                                |\n");
    printf("|  E: Exit                                |\n");
     printf("===========================================\n");
    printf("\n");
    printf("Enter Your Choice: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'A': case 'a':
		{
			++count;
			student_add(count); 
			break;
		}
        case 'D': case 'd': student_delete(); break;
        case 'S': case 's': student_show(); break;
        case 'M': case 'm': student_modify(); break;
        case 'V': case 'v': student_save(); break;

        case 'T': case 't':
	    printf("\n****************************************\n");
            printf("*            SORT OPTIONS              *");
	    printf("\n****************************************\n");
            printf("*  N: Sort By Name                     *\n");
            printf("*  P: Sort By Percentage               *");
	    printf("\n****************************************\n");
	    printf("\n");
            printf("Enter Your Choice: ");
            scanf(" %c", &ch);

            if (ch=='N' || ch=='n') 
	    	sort_by_name();
            else if (ch=='P' || ch=='p') 
	    	sort_by_percentage();
            else 
	    	printf("Invalid \n");

            break;

	case 'E': case 'e':
	    printf("\nxxxxxxxxxx EXIT MENU xxxxxxxxxxxxxx\n");
            printf("x S: Save and Exit                x\n");
            printf("x E: Exit without saving          x");
	    printf("\n");
	    printf("xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n");
            printf("Enter Your Choice: ");
            scanf(" %c", &ch);

            if (ch=='S' || ch=='s') 
	    	student_save();
            return 0;
	    if(ch=='E' || ch=='e')
	    	return 0;

        default:
            printf("Invalid \n");
    }
}
return 0;
}
