#include <stdio.h>

int main() {
    
    char str[100];
    int i = 0;
    int alphabets = 0, digits = 0, special = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    while (str[i] != '\0') {

        if ((str[i] >= 'A' && str[i] <= 'Z') || 
            (str[i] >= 'a' && str[i] <= 'z')) {
            alphabets++;
        }

        else if (str[i] >= '0' && str[i] <= '9') {
            digits++;
        }

        else if (str[i] != ' ') {
            special++;
        }

        i++;
    }

    printf("\nTotal Alphabets = %d", alphabets);
    printf("\nTotal Digits = %d", digits);
    printf("\nTotal Special Characters = %d", special);

    return 0;
}


// output

Enter a string: aryan

Total Alphabets = 5
Total Digits = 0
Total Special Characters = 0