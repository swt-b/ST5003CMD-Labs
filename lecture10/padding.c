
#include <stdio.h>

struct Student {
    int id;
    char grade;
};

int main() {

    struct Student s1;

    printf("Size of int: %lu bytes\n", sizeof(int));
    printf("Size of char: %lu byte\n", sizeof(char));

    printf("Size of Student structure: %lu bytes\n",
           sizeof(s1));

    return 0;
}

