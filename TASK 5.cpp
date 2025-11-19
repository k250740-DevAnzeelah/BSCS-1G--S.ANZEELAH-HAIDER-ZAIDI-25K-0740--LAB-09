#include <stdio.h>
#include <string.h>

int main() {
    char names[5][30], Name[30];
    int marks[5], Marks = -1, sum = 0;

    for(int i = 0; i < 5; i++){
        printf("Enter student name: ");
        scanf("%s", names[i]);

        printf("Enter marks: ");
        scanf("%d", &marks[i]);

        sum += marks[i];  

        if(marks[i] > Marks){
            Marks = marks[i];
            strcpy(Name, names[i]); 
        }
    }

    float avg = sum / 5.0;

    printf("\nHighest Scorer: %s with %d marks\n", Name, Marks);
    printf("Average Marks: %.2f\n", avg);

    return 0;
}

