#include <stdio.h>
#include <string.h>

int main() {
    int i, j;
    char word[4][10] = {"APPLE", "GRAPES", "BANANA", "ORANGE"};

    strcpy(word[1], "KIWI");  //task 1 : replacing the word

    for (i = 0; i < 4; i++) {
        puts(word[i]);  //task 2: print the word
        int len = strlen(word[i]); //task3: length of the word
        printf("Length: %d\n", len);

        for (j = 0; j < len; j++) {
            printf("%c\n", word[i][j]);//task4: breaking the word 
        }

        printf("\n"); 
    }

    return 0;
}

