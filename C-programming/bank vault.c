#include <stdio.h>
int main()
{
    char name[50];
    float balance;

    printf("Enter your name: ");
    scanf("%49[^\n]", name);

    printf("Enter your balance: ");
    scanf("%f", &balance);

    printf("\n +++++ BANK VAULT +++++ \n");
    
    
    printf("Account Holder: %s\n", name);
    printf("Balance: %.2f\n", balance);

    return 0;
}