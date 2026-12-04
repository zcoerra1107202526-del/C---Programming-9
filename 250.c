
#include<stdio.h>
void main()
{
    int choice,a,b;

    clrscr();

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter your choice: ");
    scanf("%d",&choice);

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    switch(choice)
    {
        case 1:
            printf("Result = %d",a+b);
            break;

        case 2:
            printf("Result = %d",a-b);
            break;

        case 3:
            printf("Result = %d",a*b);
            break;

        case 4:
            if(b!=0)
                printf("Result = %.2f",(float)a/b);
            else
                printf("Division not possible");
            break;

        default:
            printf("Invalid Choice");
    }

    getch();
}
