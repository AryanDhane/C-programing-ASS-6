#include <stdio.h>
#include <string.h>

#define MAX 100   // Maximum number of patients

// Structure definition
struct Patient {
    int id;
    char name[50];
    int age;
    char disease[50];
};

struct Patient p[MAX];
int count = 0;   // To track number of patients

// Function to add new patient
void addPatient() {

    if (count >= MAX) {
        printf("Patient limit reached!\n");
        return;
    }

    printf("\nEnter Patient ID: ");
    scanf("%d", &p[count].id);

    printf("Enter Patient Name: ");
    scanf(" %[^\n]", p[count].name);

    printf("Enter Age: ");
    scanf("%d", &p[count].age);

    printf("Enter Disease: ");
    scanf(" %[^\n]", p[count].disease);

    count++;
    printf("Patient record added successfully.\n");
}

// Function to display all patients
void displayPatients() {

    if (count == 0) {
        printf("\nNo patient records available.\n");
        return;
    }

    printf("\n--- Patient Details ---\n");

    for (int i = 0; i < count; i++) {
        printf("\nPatient %d\n", i + 1);
        printf("ID      : %d\n", p[i].id);
        printf("Name    : %s\n", p[i].name);
        printf("Age     : %d\n", p[i].age);
        printf("Disease : %s\n", p[i].disease);
    }
}

// Function to search patient by ID
void searchPatient() {
    int searchId, found = 0;

    if (count == 0) {
        printf("\nNo patient records available.\n");
        return;
    }

    printf("\nEnter Patient ID to search: ");
    scanf("%d", &searchId);

    for (int i = 0; i < count; i++) {
        if (p[i].id == searchId) {
            printf("\nPatient Found:\n");
            printf("ID      : %d\n", p[i].id);
            printf("Name    : %s\n", p[i].name);
            printf("Age     : %d\n", p[i].age);
            printf("Disease : %s\n", p[i].disease);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Patient not found.\n");
}

int main() {
    int choice;

    do {
        printf("\n--- Hospital Patient Management ---\n");
        printf("1. Add Patient\n");
        printf("2. Display All Patients\n");
        printf("3. Search Patient by ID\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addPatient(); break;
            case 2: displayPatients(); break;
            case 3: searchPatient(); break;
            case 4: printf("Exiting program...\n"); break;
            default: printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}

// output

--- Hospital Patient Management ---
1. Add Patient
2. Display All Patients
3. Search Patient by ID
4. Exit
Enter your choice: 1

Enter Patient ID: 1234
Enter Patient Name: aryan
Enter Age: 13
Enter Disease: corona
Patient record added successfully.

