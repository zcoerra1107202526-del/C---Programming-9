
#include<stdio.h>
void main()
{
    int choice;

    clrscr();

    printf("1. Idle Mode\n");
    printf("2. Manual Mode\n");
    printf("3. Automatic Mode\n");
    printf("4. Emergency Mode\n");

    printf("Enter your choice: ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
            printf("Robot is in Idle Mode");
            break;

        case 2:
            printf("Robot is in Manual Mode");
            break;

        case 3:
            printf("Robot is in Automatic Mode");
            break;

        case 4:
            printf("Robot is in Emergency Mode");
            break;

        default:
            printf("Invalid Choice");
    }

    getch();
}
