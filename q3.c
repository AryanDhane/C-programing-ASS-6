#include <stdio.h>
struct Student {
    int roll;
    char name[50];
    float marks1, marks2, marks3;
    float total;
    char grade;
};
void calculateTotalAndGrade(struct Student *s) {
    s->total = s->marks1 + s->marks2 + s->marks3;

    float percentage = s->total / 3;
    if (percentage >= 75)
        s->grade = 'A';
    else if (percentage >= 60)
        s->grade = 'B';
    else if (percentage >= 50)
        s->grade = 'C';
    else if (percentage >= 40)
        s->grade = 'D';
    else
        s->grade = 'F';
}
void displayStudent(struct Student s) {
    printf("\n--- Student Details ---\n");
    printf("Roll Number : %d\n", s.roll);
    printf("Name        : %s\n", s.name);
    printf("Marks 1     : %.2f\n", s.marks1);
    printf("Marks 2     : %.2f\n", s.marks2);
    printf("Marks 3     : %.2f\n", s.marks3);
    printf("Total Marks : %.2f\n", s.total);
    printf("Grade       : %c\n", s.grade);
}
int main() {
    struct Student s;
    printf("Enter Roll Number: ");
    scanf("%d", &s.roll);

    printf("Enter Name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &s.marks1, &s.marks2, &s.marks3);
    calculateTotalAndGrade(&s);
    displayStudent(s);
    return 0;
}


// output

Enter Roll Number: 12
Enter Name: aryan 
Enter marks in 3 subjects: 67 78 89

--- Student Details ---
Roll Number : 12
Name        : aryan
Marks 1     : 67.00
Marks 2     : 78.00
Marks 3     : 89.00
Total Marks : 234.00
Grade       : A
