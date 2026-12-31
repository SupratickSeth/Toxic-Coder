#include <stdio.h>
int main()
{
    int answer;
    int score=0;

    printf("!!!!! QUIZ MASTER !!!!!");

    printf("\n1. Which language is used for C programming?\n");
    printf("1. HTML\n2. JAVASCRIPT\n3. CSS\n4. C\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if(answer == 4)
    {
        printf("Correct🙌\n");
        score++;
    }
    else
    {
        printf("Wrong❌\n");
    }

    printf("\n2. What is the main character of Classroom of the Elite?\n");
    printf("1. Gojo\n2. Naruto\n3. Ayanokoji\n4. Ash\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if (answer == 3)
    {
        printf("Nice Buddy🫶\n");
        score++;
    }
    else
    {
        printf("No bro you're wrong❌\n");
    }

    printf("\n3. Which symbol is used for comments in C (single lines)?\n");
    printf("1. //\n2. ##\n3. **\n4. %%\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if(answer == 1)
    {
        printf("You're sharp👍\n");
        score++;
    }
    else
    {
        printf("Go study you stupid❌\n");
    }

    printf("\n4. What is the one thing you want the most?\n");
    printf("1. Gaming PC\n2. Happy life\n3. Her\n4. Money\n");
    

    printf("Enter your answer: ");
    scanf("%d", &answer);

    if(answer == 1)
    {
        printf("You can't afford it bro😂\n");
    }
    else if(answer == 2)
    {
        printf("That's not gonna happen bro😂\n");
    }
    else if(answer == 3)
    {
        printf("😂MOVE ONNNNNN😂\n");
    }
    else if(answer == 4)
    {
        printf("Cmmon bro, you're poor😂\n");
    }
    else 
    {
        printf("Invalid option\n");
    }
    if(answer >= 1 && answer <= 4)
    {
        score++;
    }

    printf("\n Your Final Score: %d/4\n", score);

    
    return 0;
}