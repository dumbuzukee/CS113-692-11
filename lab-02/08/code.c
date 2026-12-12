/**
 * ร้านขายพิซซา
 */
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    char size_str[3], is_pepperoni_str[3], is_cheese_str[3], is_mushroom_str[3];
    int size, is_pepperoni, is_cheese, is_mushroom;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(size_str, 3, stdin);

    printf("Extra pepperoni? (1=yes, 0=no): ");
    fgets(is_pepperoni_str, 3, stdin);

    printf("Extra cheese? (1=yes, 0=no): ");
    fgets(is_cheese_str, 3, stdin);

    printf("Extra mushroom? (1=yes, 0=no): ");
    fgets(is_mushroom_str, 3, stdin);

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    size = atoi(size_str);
    is_pepperoni = atoi(is_pepperoni_str);
    is_cheese = atoi(is_cheese_str);
    is_mushroom = atoi(is_mushroom_str);

    int diameter;

    if (size == 1) {
        diameter = 10;
    } else if (size == 2) {
        diameter = 16;
    } else if (size == 3) {
        diameter = 20;
    };

    double area = M_PI * (diameter * diameter / 4.0);
    double cost = 5.0 + (2.0 * area) + ((0.5 * is_pepperoni + 0.25 * is_cheese + 0.3 * is_mushroom) * area);
    double price = 1.5 * cost;

    printf("Your order costs %.2f baht.\n", price);
    printf("Thank you.");
}