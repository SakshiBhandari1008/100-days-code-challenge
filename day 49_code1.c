//Print the initials of a name.


#include <stdio.h>

int main()
{
    char str[100];
    int i;

    printf("Enter your full name: ");
    scanf("%[^\n]", str);

    printf("Initials: ");

    for(i = 0; str[i] != '\0'; i++)
    {
        if(i == 0 && str[i] != ' ')
        {
            printf("%c", str[i]);
        }
        else if(str[i] == ' ' && str[i+1] != '\0' && str[i+1] != ' ')
        {
            printf("%c", str[i+1]);
        }
    }

    return 0;
}

