#include<stdio.h>
void main()
{
    int choice;

    clrscr();

    printf("1. Forward");
    printf("\n2. Backward");
    printf("\n3. Left");
    printf("\n4. Right");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Robot Moving Forward");
            break;

        case 2:
            printf("Robot Moving Backward");
            break;

        case 3:
            printf("Robot Turning Left");
            break;

        case 4:
            printf("Robot Turning Right");
            break;

        default:
            printf("Invalid Command");
    }

    getch();
}
