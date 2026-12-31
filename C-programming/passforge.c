#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    char characters[] =  "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
    char password[100];
    int length;
    
    srand(time(0));

    printf("===== PASSFORGE =====\n");

    printf("Enter password length (1-99): ");
    scanf("%d", &length);

    printf("Length entered: %d\n", length);

    if(length < 1 || length > 99)
    {
        printf("Invalid password length\n");
    }
    else
    {
        for(int i = 0; i < length; i++)
        {
            password[i] = characters[rand() % 62];
        }

        password[length] = '\0';

        printf("Generated Password: %s\n", password);
    }
    return 0;
}
