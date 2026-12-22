
#include <stdio.h>

int main() {

    char list[3][10] = {
        "Cat",
        "Dog",
        "Tiger"
    };

    // Printing all strings
    printf("List of Animals:\n");

    for (int i = 0; i < 3; i++) {
        printf("%s\n", list[i]);
    }

    // Accessing a complete string
    printf("\nSecond string: %s\n", list[1]);

    // Accessing a single character
    printf("Character at list[1][2]: %c\n", list[1][2]);

    return 0;
}

