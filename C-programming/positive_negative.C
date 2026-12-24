#include <stdio.h>
int main ()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
    {
        printf("Positive Number");
    }
    else if (num < 0)
    {
        printf("Negative Number");
    }
    else
    {
        printf("ZERO");
    }
    return 0;

}