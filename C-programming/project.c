#include <stdio.h>
int main()
{
    char name[50];
    int consumer,units;
    float bill, fixed = 50, total;

    printf("////// ELECTRICITY BILL MANAGEMENT SYSTEM //////\n");

    printf("Enter coustomer name: ");
    scanf("%49[^\n]" , name);

    printf("Enter consumer number: ");
    scanf("%d", &consumer);

    printf("Enter units used: ");
    scanf("%d", &units);

    if(units < 0)
    {
        printf("Invalid Units!\n");
        return 0;
    }
    if(units <= 100)
       bill = units*5;
    else if(units <= 200)
       bill = 100*5 + (units - 100)*7;
    else
       bill = 100*5 + 100*7+(units - 200)*10;

       total = bill + fixed;

       printf("\n////// BILL //////\n");
       printf("Name          : %s\n", name);
       printf("Consumer No   : %d\n", consumer);
       printf("Units         : %d\n", units);
       printf("Energy charge : Rs. %.2f\n", bill);
       printf("Fixed Charge  : Rs. %.2f\n", fixed);
       printf("Total Bill    : Rs. %2.f\n", total);

       return 0;
}