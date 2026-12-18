//Print initials of a name with the surname displayed in full.


#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, start = 0;

    printf("Enter your full name: ");
    scanf("%[^\n]", str);

    printf("Formatted name: ");

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ' ')
        {
            if(str[i+1] != ' ' && str[i+1] != '\0')
            {
                printf("%c. ", str[start]);
                start = i + 1;
            }
        }
    }

    printf("%s", &str[start]);

    return 0;
}

