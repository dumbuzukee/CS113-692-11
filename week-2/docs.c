#include <stdio.h>
#include <stdlib.h>
int main() {
    /**
     * fgets() input
     */
    char age_str[20] = "";

    printf("Enter your age: ");
    fgets(age_str, 20, stdin);

    /**
     * Converting strings to numbers
     * atoi(), atof(), atol(), atoll()
     */
    int age = atoi(age_str);
    printf("Your age is %d\n", age);

    /**
     * getchar() input
     */
    char c = getchar();
    printf("Char is %c\n", c);

    printf("First char: ");
    char first_char = getchar();

    getchar();

    printf("Second char: ");
    char second_char = getchar();

    printf("First char = %c, Second char = %c\n", first_char, second_char);

    /**
     * True and False
     * True = Any non-zero value
     * False = {0, 0.0, '\0'}
     */
    int found = 0;
    printf("%d\n", found == 1);
    printf("%d\n", found <= 1);

    /**
     * Relational Operators = <, >, <=, >=, !=, ==
     * Logical Operators = && (and), || (or), ! (not)
     */

     /**
      * If (condition statement)
      */
    if (found) {
        printf("Found is true #1\n");
    } else if (found <= 1) {
        printf("Found is true #2\n");
    } else {
        printf("Found is false\n");
    };

    /**
     * While loop
     */
    int i = 0;
    while (i < 10) {
        printf("%d\n", i);
        i++;
    };

    /**
     * For loop
     */
    for (int j = 0; j < 10; j++) {
        printf("%d\n", j);
    };

    /**
     * While (1) 
     */
    char line[20];
    while (1) {
        fgets(line, 20, stdin);
        int b = atoi(line);
        if (b == 0) {
             break;
        };
    };

    return 0;
}