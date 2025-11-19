#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pass[100];
    int upper = 0, digit = 0, special = 0;

    printf("Enter Password: ");
    gets(pass);

    if (strlen(pass) < 8) {
        printf("Weak Password! (Must be at least 8 characters long)\n");
        return 0;
    }

    for (int i = 0; i < strlen(pass); i++) {
        if (isupper(pass[i])) upper = 1;
        if (isdigit(pass[i])) digit = 1;
    }

    if (strpbrk(pass, "!@#$%")) special = 1;

    if (upper && digit && special)
        printf("Strong Password!\n");
    else {
        printf("Weak Password! Missing:\n");
        if (!upper) printf("At least one uppercase letter\n");
        if (!digit) printf("At least one digit\n");
        if (!special) printf("At least one special character (! @ # $ %)\n");
    }

    return 0;
}

