#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    printf("Enter a string: ");
    gets(str);

    for (int i = 0; i < strlen(str); i++) {
        char ch = str[i];

        if (isdigit(ch)) {
            digits++;
        }
        else if (ch == ' ') {
            spaces++;
        }
        else if (strchr("AEIOUaeiou", ch)) {
            vowels++;
        }
        else if (isalpha(ch)) {
            consonants++;
        }
    }

    int total = strlen(str);   // total characters using string function
    printf("Statistics:\n");
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);
    printf("Total Characters: %d\n", total);

    return 0;
}

