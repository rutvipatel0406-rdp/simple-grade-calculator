#include <stdio.h>

int main()
{

    int score ;
    char grade;

    printf("Enter your score:");
    scanf("%d", &score);
    grade = (score >= 90) ?  'A' : (score >= 80) ? 'B' : (score >= 70)   ? 'C': (score >= 60)   ? 'D' : (score >= 50)   ? 'E': 'F';

    printf("Grade = %c", grade);

    switch (grade)
    {
    case 'A':
        printf("\tExcellent Work");
        break;

    case 'B':
        printf("\tWell Done");
        break;
    case 'C':
        printf("\tGood Job");
        break;

    case 'D':
        printf("\tyou passed,but you could do better");
        break;
     case 'E':
        printf("\tyou passed,but you could do better");
        break;
    default:
        printf("\tYou failed");
        break;
    }

    if(score>=50)
     {
        printf("\tYour eligible for next level");
    }
    else{
        printf("\tplease try again next time");
    }

    return 0;
}