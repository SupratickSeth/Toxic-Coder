#include <stdio.h>

int main()
{
    int marks;

    printf("Enter your marks: ");
    scanf("%d" , &marks);

    if(marks >= 40)
    {
        printf("Pass");
    }
    if(marks >= 80)
    {
        printf("Grade A");
    }
    else
    {
        printf("Grade B");
    }
    else
    {
        printf("FAIL");
    }
    return 0;
}

