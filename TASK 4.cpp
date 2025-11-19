#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char msg[200], encrypted[200], decrypted[200];
    printf("Enter a message: ");
    gets(msg);
    printf("Original Message: %s\n", msg);
    strcpy(encrypted, msg);
    for (int i = 0; i < strlen(encrypted); i++) {
        char ch = encrypted[i];

        if (ch >= 'A' && ch <= 'Z')
            ch = ((ch - 'A' + 3) % 26) + 'A';
        else if (ch >= 'a' && ch <= 'z')
            ch = ((ch - 'a' + 3) % 26) + 'a';

        encrypted[i] = ch;
    }
    strcpy(decrypted, encrypted);
    for (int i = 0; i < strlen(decrypted); i++) {
        char ch = decrypted[i];

        if (ch >= 'A' && ch <= 'Z')
            ch = ((ch - 'A' - 3 + 26) % 26) + 'A';
        else if (ch >= 'a' && ch <= 'z')
            ch = ((ch - 'a' - 3 + 26) % 26) + 'a';

        decrypted[i] = ch;
    }

    printf("Encrypted Message: %s\n", encrypted);
    printf("Decrypted Message: %s\n", decrypted);

    return 0;
}

