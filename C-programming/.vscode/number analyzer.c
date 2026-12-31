  #include <stdio.h>
  int main ()
  {
    int num;

    printf("===== NUMBER ANALYZER =====\n");
    

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num>0)
    {
        printf("The number is Positive\n");

        if(num % 2 == 0)
        {
            printf("It is even\n");
        }
        else
        {
            printf("But it is Odd\n");
        }
    }
    else if(num<0)
    {
        printf("It is Negative\n");

        if(num % 2 == 0)
        {
            printf("But it is Even\n");
        }
        else
        {
            printf("It is Odd\n");
        }
    }
    else
    {
        printf("The Number is ZERO\n");
    }

    return 0;
  }