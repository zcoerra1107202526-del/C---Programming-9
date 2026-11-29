#include<stdio.h>
void main()
{
    int i,marks;

    clrscr();

    for(i=1;i<=5;i++)
    {
        printf("\nEnter marks of student %d:",i);
        scanf("%d",&marks);

        if(marks>=40 && marks<=100)
        {
            printf("Result: Pass");
        }
        else if(marks>=0 && marks<40)
        {
            printf("Result: Fail");
        }
        else
        {
            printf("Invalid marks");
        }
    }

    getch();
}
