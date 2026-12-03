
#include<stdio.h>
void main()
{
    int units;
    float bill;

    clrscr();

    printf("Enter electricity units: ");
    scanf("%d", &units);

    if(units <= 100)
        bill = units * 2.0;
    else if(units <= 200)
        bill = (100 * 2.0) + (units - 100) * 3.0;
    else
        bill = (100 * 2.0) + (100 * 3.0) + (units - 200) * 5.0;

    printf("\nTotal Electricity Bill = Rs. %.2f", bill);

    getch();
}
