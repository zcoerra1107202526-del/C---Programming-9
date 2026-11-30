
#include<stdio.h>
void main()
{
    int light, mode;

    clrscr();

    printf("Enter light level (0-100): ");
    scanf("%d",&light);

    if(light<0 || light>100)
        mode=0;
    else if(light<30)
        mode=1;
    else
        mode=2;

    switch(mode)
    {
        case 0:
            printf("Invalid Reading");
            break;

        case 1:
            printf("Night Mode ON");
            break;

        case 2:
            printf("Day Mode ON");
            break;
    }

    getch();
}
