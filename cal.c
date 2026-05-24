#include<stdio.h>
int main()
{
    int x, y, choice;
    printf("Enter X and Y:");
    scanf("%d %d", &x, &y);
    printf("------MENU------\n");
    printf("1.Addition\n");
    printf("2.Subtraction\n");
    printf("3.Multiplication\n");
    printf("4.Remainder\n");
    printf("5.Devision\n");
    printf("6.Exit\n");
    printf("Enter your choice\n");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1: printf("Addition of %d and %d is %d", x, y, x+y);
        break;

        case 2: printf("Subtraction of %d and %d is %d", x, y, x-y);
        break;

        case 3: printf("Multiplication of %d and %d is %d", x, y, x*y);
        break;

        case 4: printf("Remainder of %d and %d is %d", x, y, x%y);
        break;

        case 5: if(x||y==0)
        {
            printf("ERROR!!!!!");
        }
        else
        {
            printf("Devision of %d and %d is %d", x, y, x/y);
            break;
        }

        case 6: printf("Exiting..........");
        break;

        default: printf("Enter right choice");
        break;
    }
    return 0;
}