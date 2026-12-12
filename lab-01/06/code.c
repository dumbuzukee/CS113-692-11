/**
 * ทอนเงิน (อย่างง่าย)
 */
#include <stdio.h>
int main() {
    int amount = 50;
    //-------------------
    int b50 = amount / 50;
    amount -= b50 * 50;

    int b20 = amount / 20;
    amount -= b20 * 20;

    int b5 = amount / 5;
    amount -= b5 * 5;

    printf("1: %d\n", amount);
    printf("5: %d\n", b5);
    printf("20: %d\n", b20);
    printf("50: %d", b50);  

    return 0;
}