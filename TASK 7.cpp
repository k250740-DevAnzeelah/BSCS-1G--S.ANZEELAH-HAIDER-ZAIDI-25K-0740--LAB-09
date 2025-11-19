#include <stdio.h>
#include <string.h>

int main() {
    char category[3][20] = {"Appetizers", "MainCourse", "Desserts"};
    char items[3][3][20] = {
        {"Fries", "Soup", "Salad"},
        {"Burger", "Pasta", "Steak"},
        {"Cake", "IceCream", "Pie"}
    };
    float price[3][3] = {
        {5.5, 7.0, 9.5},
        {12.0, 15.5, 18.0},
        {6.0, 8.5, 11.0}
    };

    printf("--------- FULL MENU ---------\n");
    for(int i=0; i<3; i++){
        printf("\n%s:\n", category[i]);
        for(int j=0; j<3; j++){
            printf("  %-10s  $%.2f\n", items[i][j], price[i][j]);
        }
    }

    printf("\n----- Budget Friendly (Under $10) -----\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(price[i][j] < 10){
                printf("%s - %s ($%.2f)\n", category[i], items[i][j], price[i][j]);
            }
        }
    }

    return 0;
}

