
#include<stdio.h>
void main()
{
    int i, marks, total = 0;
    float average;

    clrscr();

    for(i = 1; i <= 5; i++)
    {
        printf("Enter marks of subject %d: ", i);
        scanf("%d", &marks);

        total = total + marks;
    }

    average = total / 5.0;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage = %.2f", average);

    if(average >= 90)
        printf("\nGrade A");
    else if(average >= 75)
        printf("\nGrade B");
    else if(average >= 50)
        printf("\nGrade C");
    else
        printf("\nNeeds Improvement");

    getch();
}
