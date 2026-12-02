#include<stdio.h>
void main()
{
    int i, reading;

    clrscr();

    for(i=1; i<=5; i++)
    {
        printf("\nEnter sensor reading: ");
        scanf("%d", &reading);

        if(reading > 100)
        {
            printf("High Alert!");
        }
        else if(reading < 20)
        {
            printf("Low Alert!");
        }
        else
        {
            printf("Normal Reading");
        }
    }

    getch();
}
