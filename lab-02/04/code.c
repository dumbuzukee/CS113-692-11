/**
 * Tax Calculation
 */
#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"
int main() {
    char salary_str[20];
    float salary, tax = 0.00;

    fgets(salary_str, 20, stdin);

    salary = atof(salary_str);

    if (salary >= 0) {
        if (salary > 300000.00) {
            tax += 15000;
        } else {
            tax += salary * 0.05;
        };

        salary -= 300000.00;

        if (salary > 0) {
            tax += salary * 0.1;
        };

        print("%.2f", tax);
    } else {
        printf("Error: Salary must be greater or equal to 0");
    }
    return 0;
}