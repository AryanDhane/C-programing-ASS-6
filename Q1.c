#include <stdio.h>
struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student s1 = {101, "Rahul", 85.5};  
    struct Student s2;                         
    struct Student *p1, *p2;

    p1 = &s1;
    p2 = &s2;

    *p2 = *p1;

    printf("Copied Structure Data:\n");
    printf("Roll: %d\n", s2.roll);
    printf("Name: %s\n", s2.name);
    printf("Marks: %.2f\n", s2.marks);

    return 0;
}


// output

Copied Structure Data:
Roll: 101
Name: Rahul
Marks: 85.50