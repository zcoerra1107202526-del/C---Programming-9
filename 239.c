
#include<stdio.h>
void main()
{
    int temp, mode;

    clrscr();

    printf("Enter temperature: ");
    scanf("%d",&temp);

    if(temp<0)
        mode=0;
    else if(temp<=40)
        mode=1;
    else
        mode=2;

    switch(mode)
    {
        case 0:
            printf("Mode: Error");
            break;

        case 1:
            printf("Mode: Active");
            break;

        case 2:
            printf("Mode: Warning");
            break;
    }

    getch();
}
