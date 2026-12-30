#include <stdio.h>
int main()
{
    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if( marks < 0 || marks > 100)
    {
        printf("Invalid Number");
    }
    else if(marks>=80)
    {
        printf("GRADE A");
    }
    else if(marks>=60)
    {
        printf("GRADE B");
    }
    else if(marks>=40)
    {
        printf("GRADE C");
    }
    else
    {
        printf("FAIL");
    }
    return 0;
}