#include <stdio.h>
#include <string.h>

int main() {
    char categories[3][50] = {"Appetizers", "Main Course", "Desserts"};
    char items[3][3][50] = {
        {"Spring Rolls", "Garlic Bread", "Bruschetta"},
        {"Grilled Chicken", "Pasta Alfredo", "Beef Burger"},
        {"Chocolate Cake", "Ice Cream", "Fruit Salad"}
    };
    float prices[3][3] = {
        {5.99, 4.50, 6.25},
        {12.50, 11.00, 9.75},
        {7.50, 3.99, 5.00}
    };

    int i, j;

    printf("===== Welcome to Our Restaurant =====\n\n");


    for (i = 0; i < 3; i++) {
        printf("---- %s ----\n", categories[i]);
        for (j = 0; j < 3; j++) {
            printf("%-20s $%.2f\n", items[i][j], prices[i][j]);
        }
        printf("\n");
    }

    printf("===== Budget-Friendly Options (< $10) =====\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (prices[i][j] < 10.0) {
                printf("%-20s (%s) $%.2f\n", items[i][j], categories[i], prices[i][j]);
            }
        }
    }

    return 0;
}
