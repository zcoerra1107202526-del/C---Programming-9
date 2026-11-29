#include<stdio.h>
void main()
{
    int i,n;
    int pos=0,neg=0,zero=0;

    clrscr();

    for(i=1;i<=10;i++)
    {
        printf("Enter number:");
        scanf("%d",&n);

        if(n>0)
        {
            pos++;
        }
        else if(n<0)
        {
            neg++;
        }
        else
        {
            zero++;
        }
    }

    printf("\nPositive = %d",pos);
    printf("\nNegative = %d",neg);
    printf("\nZeros = %d",zero);

    getch();
}
