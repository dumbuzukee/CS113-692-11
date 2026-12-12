#include <stdio.h>
int a = 0;
int main() {
    /**
     * Integer : 4 bytes
     */
    int b = 1;

    /**
     * Larger integer : 4 or 8 bytes
     */
    long c = 1000;

    /**
     * Single character, Letter : 1 byte
     */
    char d = 'd';

    /**
     * String, Text : x byte(s)
     */
    char name[] = "Gunner Network"; // = {'G', 'u', 'n', 'n', 'e', 'r', ' ', 'N', 'e', 't', 'w', 'o', 'r', 'k', '\n'}

    /**
     * Fractional numbers (~7 digits) : 4 bytes
     */
    float e = 10.0;

    /**
     * Fractional numbers (~15 digits) : 8 bytes
     */
    double f = 100.00;

    /**
     * Very large integer : 4 + 4 bytes
     * "0b10010101" = "2", "0x" = "10", "01" = "16"
     */
    unsigned long long g = 10000000;

    long long sec = 365 * 24 * 60 * 60;
    int multi_sec = sec * 100;
    printf("%lld, %lld", sec, multi_sec);
    return ;
}