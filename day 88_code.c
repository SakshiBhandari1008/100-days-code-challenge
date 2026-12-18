//Print all enum names and integer values using a loop.

#include <stdio.h>

enum UserRole {
    ADMIN,
    USER,
    GUEST
};

int main() {

    char *names[] = {"ADMIN", "USER", "GUEST"};

    int i;

    printf("Enum Names and Integer Values:\n\n");

    for (i = 0; i < 3; i++) {
        printf("%s = %d\n", names[i], i);
    }

    return 0;
}

