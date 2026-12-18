//Write a program to take a string input. Change it to sentence case.


#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[0] = toupper((unsigned char)str[0]);

    for (i = 1; str[i] != '\0'; i++) {
        str[i] = tolower((unsigned char)str[i]);
    }

    printf("Sentence case: %s", str);

    return 0;
}

