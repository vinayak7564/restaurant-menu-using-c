#include <stdio.h>
int main()
{
    int choice, quantity;
    float total;
    do
    {
        printf("resturant menu is \n");
        printf("1.)pizza=180\n");
        printf("2.)burger=50\n");
        printf("3.)sandwich=30\n");
        printf("4.) for exit\n");
        printf("enter your choice :\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("enter quantity:\n");
            scanf("%d", &quantity);
            total += quantity * 180;
            break;
        case 2:
            printf("enter quantity:\n");
            scanf("%d", &quantity);
            total += quantity * 50;
            break;
        case 3:
            printf("enter quantity:\n");
            scanf("%d", &quantity);
            total += quantity * 30;
            break;
        case 4:
            printf("thanks for visiting\n");
            printf("your total bill is %.2f", total);
            break;
        default:
            printf("enter valid input");
            break;
        }
    } while (choice < 4);
    return 0;
}