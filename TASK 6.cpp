#include <stdio.h>
#include <string.h>

int main() {
    char students[4][20] = {"Alice", "Bob", "Charlie", "Diana"};
    char courses[4][5][20] = {
        {"Math", "Physics", "English"},
        {"Biology", "Chemistry"},
        {"Math", "Physics", "Computer", "Art"},
        {"History", "Physics", "Math", "Geo", "Bio"}
    };
    
    int count[4] = {3,2,4,5};  
        printf("----- Student Courses -----\n");
    for(int i=0; i<4; i++){
        printf("%s: ", students[i]);
        for(int j=0; j<count[i]; j++){
            printf("%s ", courses[i][j]);
        }
        printf("\n");
    }
	    char search[20];
    printf("\nEnter course to search: ");
    scanf("%s", search);

    printf("\nStudents taking %s:\n", search);
    for(int i=0; i<4; i++){
        for(int j=0; j<count[i]; j++){
            if(strcmp(courses[i][j], search) == 0){
                printf("%s\n", students[i]);
                break;
            }
        }
    }
    printf("\nOverloaded Students (More than 3 courses):\n");
    for(int i=0; i<4; i++){
        if(count[i] > 3){
            printf("%s (%d courses)\n", students[i], count[i]);
        }
    }

    return 0;
}

