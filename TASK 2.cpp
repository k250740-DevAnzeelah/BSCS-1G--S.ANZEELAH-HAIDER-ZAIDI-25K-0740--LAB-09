#include <stdio.h>
#include <string.h>

int main() {
    char email[100], domain[100];
    char *ptr;

    printf("Enter Email: ");
    gets(email);

    ptr = strchr(email, '@');

    if (ptr == NULL) {
        printf("Invalid Email! No '@' found.\n");
        return 0;
    }
    strcpy(domain, ptr + 1);
    printf("Domain: %s\n", domain);

    return 0;
}

