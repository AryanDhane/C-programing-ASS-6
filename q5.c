#include <stdio.h>
struct Date {
    int day, month, year;
};
int isLeap(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        return 1;
    return 0;
}
int daysInYear(int year) {
    if (isLeap(year))
        return 366;
    else
        return 365;
}
long int totalDays(struct Date d) {
    
    int monthDays[] = {31,28,31,30,31,30,31,31,30,31,30,31};
    long int days = d.day;

    for (int i = 0; i < d.month - 1; i++) {
        days += monthDays[i];
    }

    if (d.month > 2 && isLeap(d.year))
        days += 1;

    for (int i = 1; i < d.year; i++) {
        days += daysInYear(i);
    }

    return days;
}

void dateDifference(struct Date d1, struct Date d2) {

    long int days1 = totalDays(d1);
    long int days2 = totalDays(d2);

    long int diff = days1 - days2;

    if (diff < 0)
        diff = -diff;

    printf("\nDifference between two dates = %ld days\n", diff);
}

int main() {
    struct Date d1, d2;
    printf("Enter first date (dd mm yyyy): ");
    scanf("%d %d %d", &d1.day, &d1.month, &d1.year);

    printf("Enter second date (dd mm yyyy): ");
    scanf("%d %d %d", &d2.day, &d2.month, &d2.year);

    printf("\nDays in year %d = %d\n", d1.year, daysInYear(d1.year));

    dateDifference(d1, d2);

    return 0;
}

// output


Enter first date (dd mm yyyy): 13 10 2006
Enter second date (dd mm yyyy): 13 10 2025

Days in year 2006 = 365

Difference between two dates = 6940 days