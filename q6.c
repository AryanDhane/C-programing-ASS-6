#include <stdio.h>

#define MAX 100  
struct Student {
    int roll;
    char name[50];
    float marks;
};

struct Student s[MAX];
int count = 0;   
void addStudent() {

    if (count >= MAX) {
        printf("Student record limit reached!\n");
        return;
    }

    printf("\nEnter Roll Number: ");
    scanf("%d", &s[count].roll);

    printf("Enter Name: ");
    scanf(" %[^\n]", s[count].name);

    printf("Enter Marks: ");
    scanf("%f", &s[count].marks);

    count++;
    printf("Student record added successfully.\n");
}

void displayStudents() {

    if (count == 0) {
        printf("\nNo student records available.\n");
        return;
    }

    printf("\n--- Student Records ---\n");

    for (int i = 0; i < count; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number : %d\n", s[i].roll);
        printf("Name        : %s\n", s[i].name);
        printf("Marks       : %.2f\n", s[i].marks);
    }
}

int main() {
    int choice;

    do {
        printf("\n--- Student Record Management ---\n");
        printf("1. Add Student Record\n");
        printf("2. Display Student Records\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: printf("Exiting program...\n"); break;
            default: printf("Invalid choice!\n");
        }

    } while(choice != 3);

    return 0;
}


// output


--- Student Record Management ---
1. Add Student Record
2. Display Student Records
3. Exit
Enter your choice: 1

Enter Roll Number: 11
Enter Name: aryan
Enter Marks: 89
Student record added successfully.

--- Student Record Management ---
1. Add Student Record
2. Display Student Records
3. Exit
Enter your choice: 2

--- Student Records ---

Student 1
Roll Number : 11
Name        : aryan
Marks       : 89.00

--- Student Record Management ---
1. Add Student Record
2. Display Student Records
3. Exit
Enter your choice: 3
Exiting program...
