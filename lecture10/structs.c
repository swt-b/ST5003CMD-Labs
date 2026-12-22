
#include <stdio.h>

struct Student {
    int id;
    char grade;
    char name[20];
};

int main() {

    struct Student s1 = {101, 'A', "Asha"};
    struct Student s2 = {102, 'B', "Bikash"};
    struct Student s3 = {103, 'A', "Sita"};

    printf("Student Details:\n\n");

    printf("ID: %d\n", s1.id);
    printf("Name: %s\n", s1.name);
    printf("Grade: %c\n\n", s1.grade);

    printf("ID: %d\n", s2.id);
    printf("Name: %s\n", s2.name);
    printf("Grade: %c\n\n", s2.grade);

    printf("ID: %d\n", s3.id);
    printf("Name: %s\n", s3.name);
    printf("Grade: %c\n", s3.grade);

    return 0;
}

