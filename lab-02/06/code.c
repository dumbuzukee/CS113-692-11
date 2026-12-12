/**
 * ตรวจสอบประเภทของตัวอักษร
 */
#include <stdio.h>
#include <stdio.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    char x = getchar();

    if (x >= 48 && x <= 57) {
        printf("digit");
    } else if (x >= 65 && x <= 90) {
        printf("upper case");
    } else if (x >= 97 && x <= 122) {
        printf("lower case");
    } else {
        printf("others");
    };

    return 0;
}