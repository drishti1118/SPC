#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    switch(1)
    {
        case 1:
            if(ch >= 'A' && ch <= 'Z')
                printf("Uppercase Letter");

            else if(ch >= 'a' && ch <= 'z')
                printf("Lowercase Letter");

            else if(ch >= '0' && ch <= '9')
                printf("Digit");

            else
                printf("Special Character");

            break;

        default:
            printf("Invalid");
    }

    return 0;
}
