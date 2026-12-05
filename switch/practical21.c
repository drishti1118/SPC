#include <stdio.h>

int main()
{
    int choice, a, b, c, total;
    float percentage;

    printf("\n1. Calculate Grade");
    printf("\n2. Display Result");

    printf("\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter marks of three subjects: ");
            scanf("%d%d%d", &a, &b, &c);

            if(a < 0 || a > 100 ||
               b < 0 || b > 100 ||
               c < 0 || c > 100)
            {
                printf("Invalid Marks");
                break;
            }

            total = a + b + c;
            percentage = total / 3.0;

            printf("Total = %d\n", total);
            printf("Percentage = %.2f%%\n", percentage);

            if(a < 35 || b < 35 || c < 35)
                printf("Grade: Fail");
            else if(percentage >= 90)
                printf("Grade: A+");
            else if(percentage >= 80)
                printf("Grade: A");
            else if(percentage >= 70)
                printf("Grade: B");
            else if(percentage >= 60)
                printf("Grade: C");
            else
                printf("Grade: D");

            break;

        case 2:
            printf("Result system is ready!");
            break;

        default:
            printf("Invalid Choice");
    }

    return 0;
}
