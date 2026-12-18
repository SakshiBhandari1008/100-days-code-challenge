//Define a struct with enum Gender and print person's gender.


#include <stdio.h>

enum Gender {
    MALE = 1,
    FEMALE,
    OTHER
};

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    struct Person p;
    int choice;

    printf("Enter person's name: ");
    scanf("%49s", p.name);

    printf("\nSelect Gender:\n");
    printf("1. Male\n");
    printf("2. Female\n");
    printf("3. Other\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    p.gender = choice;

    printf("\nPerson Details:\n");
    printf("Name: %s\n", p.name);

    printf("Gender: ");

    switch (p.gender) {
        case MALE:
            printf("Male\n");
            break;

        case FEMALE:
            printf("Female\n");
            break;

        case OTHER:
            printf("Other\n");
            break;

        default:
            printf("Invalid Gender\n");
    }

    return 0;
}

