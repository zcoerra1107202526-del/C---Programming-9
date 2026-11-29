#include<stdio.h>
void main()
{
    int n,i,result;

    clrscr();

    printf("Enter a number:");
    scanf("%d",&n);

    for(i=1;i<=10;i++)
    {
        result=n*i;

        printf("\n%d x %d = %d",n,i,result);

        if(result%2==0)
        {
            printf(" Even");
        }
        else
        {
            printf(" Odd");
        }
    }

    getch();
}
