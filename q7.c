#include <stdio.h>

#define MAX 100  

struct Employee {
    int id;
    char name[50];
    float salary;
};

struct Employee emp[MAX];
int count = 0;  

void addEmployee() {

    if (count >= MAX) {
        printf("Employee record limit reached!\n");
        return;
    }

    printf("\nEnter Employee ID: ");
    scanf("%d", &emp[count].id);

    printf("Enter Employee Name: ");
    scanf(" %[^\n]", emp[count].name);

    printf("Enter Salary: ");
    scanf("%f", &emp[count].salary);

    count++;
    printf("Employee record added successfully.\n");
}

void averageSalary() {

    if (count == 0) {
        printf("\nNo employee records available.\n");
        return;
    }

    float sum = 0;

    for (int i = 0; i < count; i++) {
        sum += emp[i].salary;
    }

    printf("\nAverage Salary = %.2f\n", sum / count);
}

int main() {
    int choice;

    do {
        printf("\n--- Employee Management System ---\n");
        printf("1. Add Employee Details\n");
        printf("2. Calculate Average Salary\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addEmployee(); break;
            case 2: averageSalary(); break;
            case 3: printf("Exiting program...\n"); break;
            default: printf("Invalid choice!\n");
        }

    } while(choice != 3);

    return 0;
}


// output

--- Employee Management System ---
1. Add Employee Details
2. Calculate Average Salary
3. Exit
Enter your choice: 1

Enter Employee ID: 1234
Enter Employee Name: atharv
Enter Salary: 30000
Employee record added successfully.

--- Employee Management System ---
1. Add Employee Details
2. Calculate Average Salary
3. Exit
Enter your choice: 2

Average Salary = 30000.00

--- Employee Management System ---
1. Add Employee Details
2. Calculate Average Salary
3. Exit
Enter your choice: 3
Exiting program...