#include "analyzer.h"
#include <cstdio>
#include <climits>
#include <cfloat>

// Prints the main menu on the screen. No parameters and return type void.
void printMenu() {
    printf("\n=== Number Analyzer and Bit Calculator ===\n");
    printf("1. Type size table\n");
    printf("2. Number analysis\n");
    printf("3. Base converter\n");
    printf("4. Bit operations\n");
    printf("5. Overflow experiment\n");
    printf("6. Integer division and type conversion\n");
    printf("0. Exit\n");
}

// Clears leftover characters from standard input buffer. No parameters and return type void.
void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

// Reads a valid integer from the user; asks again if input is invalid. No parameters and return integer.
int readInt() {
    int num;
    while (scanf("%d", &num) != 1) {
        printf("Invalid input! Please enter a number: ");
        clearBuffer();
    }
    clearBuffer();
    return num;
}

// Prints an unsigned integer in binary using >> and &. No parameters and return type void.
void printBinary(unsigned int num) {
    if (num == 0) {
        printf("0");
        return;
    }
    int started = 0;
    for (int i = 31; i >= 0; i--) {
        unsigned int bit = (num >> i) & 1U;
        if (bit == 1U) {
            started = 1;
        }
        if (started == 1) {
            printf("%u", bit);
        }
    }
}

// Prints a table of sizes and min/max limits for basic data types. No parameters and return type void.
void showTypeTable() {
    printf("\n%-10s | %-6s | %-22s | %-22s\n", "Type", "Size", "Signed Min", "Signed Max / Unsigned Max");
    printf("-------------------------------------------------------------------------\n");
    printf("%-10s | %-6zu | %-22d | %d / %u\n", "char", sizeof(char), SCHAR_MIN, SCHAR_MAX, UCHAR_MAX);
    printf("%-10s | %-6zu | %-22d | %d / %u\n", "short", sizeof(short), SHRT_MIN, SHRT_MAX, USHRT_MAX);
    printf("%-10s | %-6zu | %-22d | %d / %u\n", "int", sizeof(int), INT_MIN, INT_MAX, UINT_MAX);
    printf("%-10s | %-6zu | %-22ld | %ld / %lu\n", "long", sizeof(long), LONG_MIN, LONG_MAX, ULONG_MAX);
    printf("%-10s | %-6zu | %-22lld | %lld / %llu\n", "long long", sizeof(long long), LLONG_MIN, LLONG_MAX, ULLONG_MAX);
    printf("%-10s | %-6zu | %-22e | %e\n", "float", sizeof(float), FLT_MIN, FLT_MAX);
    printf("%-10s | %-6zu | %-22e | %e\n", "double", sizeof(double), DBL_MIN, DBL_MAX);
}

// Analyzes an integer (odd/even, sign, prime, perfect, palindrome, digits). No parameters and return type void.
void analyzeNumber() {
    printf("Enter an integer: ");
    int n = readInt();

    if (n % 2 == 0) {
        printf("Parity: Even\n");
    } else {
        printf("Parity: Odd\n");
    }

    if (n > 0) {
        printf("Sign: Positive\n");
    } else if (n < 0) {
        printf("Sign: Negative\n");
    } else {
        printf("Sign: Zero\n");
    }

    int isPrime = 1;
    if (n <= 1) {
        isPrime = 0;
    } else {
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }
    printf("Prime: %s\n", isPrime ? "Yes" : "No");

    int divSum = 0;
    if (n > 1) {
        for (int i = 1; i <= n / 2; i++) {
            if (n % i == 0) {
                divSum += i;
            }
        }
    }
    printf("Perfect number: %s\n", (n > 1 && divSum == n) ? "Yes" : "No");

    long long temp = n;
    if (temp < 0) {
        temp = -temp;
    }

    int digits = (temp == 0) ? 1 : 0;
    int digitSum = 0;
    long long reversed = 0;
    long long original = temp;

    while (temp > 0) {
        int d = (int)(temp % 10);
        digitSum += d;
        reversed = reversed * 10 + d;
        digits++;
        temp /= 10;
    }

    int left, right;
    for (left = 0, right = digits - 1; left < right; left++, right--) {
    }

    int isPalindrome = (n >= 0 && original == reversed) ? 1 : 0;
    printf("Palindrome: %s\n", isPalindrome ? "Yes" : "No");
    printf("Number of digits: %d\n", digits);
    printf("Digit sum: %d\n", digitSum);
}

// Converts a positive integer to base 2, base 8, and base 16. No parameters and return type void.
void convertBase() {
    printf("Number: ");
    int n = readInt();
    if (n < 0) {
        printf("Warning: Please enter a positive integer.\n");
        return;
    }

    printf("Base 2: ");
    printBinary((unsigned int)n);
    printf("\nBase 8: %o\n", (unsigned int)n);
    printf("Base 16: %X\n", (unsigned int)n);
}

// Performs bitwise operations, counts 1-bits, and modifies the n-th bit. No parameters and return type void.
void bitOperations() {
    printf("Enter first integer (a): ");
    int a = readInt();
    printf("Enter second integer (b): ");
    int b = readInt();

    unsigned int ua = (unsigned int)a;
    unsigned int ub = (unsigned int)b;

    printf("a & b  = %d (Binary: ", a & b); printBinary(ua & ub); printf(")\n");
    printf("a | b  = %d (Binary: ", a | b); printBinary(ua | ub); printf(")\n");
    printf("a ^ b  = %d (Binary: ", a ^ b); printBinary(ua ^ ub); printf(")\n");
    printf("~a     = %d (Binary: ", ~a);    printBinary(~ua);      printf(")\n");
    printf("a << 1 = %d (Binary: ", a << 1); printBinary(ua << 1); printf(")\n");
    printf("a >> 1 = %d (Binary: ", a >> 1); printBinary(ua >> 1); printf(")\n");

    int countOnes = 0;
    for (int i = 0; i < 32; i++) {
        if ((ua >> i) & 1U) {
            countOnes++;
        }
    }
    printf("Number of 1 bits in a: %d\n", countOnes);

    printf("Enter bit position n (0-31): ");
    int pos = readInt();
    if (pos < 0 || pos > 31) {
        printf("Invalid bit position.\n");
        return;
    }

    unsigned int mask = 1U << pos;
    printf("Set bit %d   : %u (Binary: ", pos, ua | mask); printBinary(ua | mask); printf(")\n");
    printf("Clear bit %d : %u (Binary: ", pos, ua & ~mask); printBinary(ua & ~mask); printf(")\n");
    printf("Toggle bit %d: %u (Binary: ", pos, ua ^ mask); printBinary(ua ^ mask); printf(")\n");
}

// Demonstrates signed integer overflow and unsigned integer underflow. No parameters and return type void.
void overflowExperiment() {
    int maxInt = INT_MAX;
    int overflowVal = (int)((unsigned int)maxInt + 1U);
    printf("\nINT_MAX     = %d\n", maxInt);
    printf("INT_MAX + 1 = %d (Wraps around to INT_MIN because sign bit flips to 1)\n", overflowVal);

    unsigned int zeroVal = 0U;
    unsigned int underflowVal = zeroVal - 1U;
    printf("\nUnsigned 0  = %u\n", zeroVal);
    printf("0U - 1U     = %u (Wraps around to UINT_MAX in unsigned arithmetic)\n", underflowVal);
}

// Demonstrates integer division, type casting, and modulo with negative numbers. No parameters and return type void.
void divisionAndConversion() {
    printf("\n7 / 2         = %d  (Integer division truncates the decimal part)\n", 7 / 2);
    printf("7.0 / 2       = %.2f (2 is promoted to double, giving decimal result)\n", 7.0 / 2);
    printf("(double)7 / 2 = %.2f (7 is cast to double before division)\n", (double)7 / 2);
    printf("7 %% 2         = %d  (Remainder of 7 divided by 2)\n", 7 % 2);
    printf("-7 / 2        = %d (Integer division truncates toward zero)\n", -7 / 2);
    printf("-7 %% 2        = %d (Remainder keeps the sign of dividend -7)\n", -7 % 2);
}
