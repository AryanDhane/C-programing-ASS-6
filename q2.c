#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    char class[20];
};

int main() {
    struct Student s;
    FILE *fp;
    int searchRoll, found = 0;

    fp = fopen("student.txt", "ab+");
    if (fp == NULL) {
        printf("File cannot be opened.\n");
        exit(1);
    }

    printf("Enter Roll Number: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf(" %[^\n]", s.name);

    printf("Enter Class: ");
    scanf(" %[^\n]", s.class);

    fwrite(&s, sizeof(s), 1, fp);
    printf("\nStudent record saved successfully.\n");

    printf("\nEnter Roll Number to search: ");
    scanf("%d", &searchRoll);

    rewind(fp);  
    while (fread(&s, sizeof(s), 1, fp) == 1) {
        if (s.roll == searchRoll) {
            printf("\nStudent Found:\n");
            printf("Roll Number: %d\n", s.roll);
            printf("Name: %s\n", s.name);
            printf("Class: %s\n", s.class);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nStudent not found.\n");
    }

    fclose(fp);
    return 0;
}

// output

Student record saved successfully.

Enter Roll Number to search: 19

Student Found:
Roll Number: 19
Name: aryan
Class: 13