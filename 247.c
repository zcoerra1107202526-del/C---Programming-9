
#include<stdio.h>
void main()
{
    int choice, i;

    clrscr();

    printf("1. Start Robot\n");
    printf("2. Stop Robot\n");
    printf("3. Emergency Mode\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("\nRobot Activated");

            for(i = 1; i <= 5; i++)
            {
                printf("\nMotor Running: %d", i);
            }
            break;

        case 2:
            printf("\nRobot Stopped");
            break;

        case 3:
            printf("\nEmergency Mode Activated");
            break;

        default:
            printf("\nInvalid Choice");
    }

    getch();
}
