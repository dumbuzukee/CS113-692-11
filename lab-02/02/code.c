/**
 * โปรโมชั่นสะสมสติกเกอร์
 */
#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    char stickers_str[20], price_str[20];
    int stickers, discount;
    float price;

    fgets(stickers_str, 20, stdin);
    fgets(price_str, 20, stdin);

    stickers = atoi(stickers_str);
    price = atof(price_str);

    if (stickers >= 9) {
        stickers -= 9;
        discount = 40;
    } else if (stickers >= 6) {
        stickers -= 6;
        discount = 30;
    } else if (stickers >= 3) {
        stickers -= 3;
        discount = 20;
    } else if (stickers >= 2) {
        stickers -= 2;
        discount = 15;
    } else if (stickers >= 1) {
        stickers -= 1;
        discount = 10;
    } else {
        discount = 0;
    };

    printf("You get %d percents discount.\n", discount);

    float final_price = price - (price * (discount / 100.0));

    printf("Total amount due is %.2f Baht.\n", final_price);
    printf("And you have %d stickers left.", stickers);
    return 0;
}