#ifndef ANALYZER_H
#define ANALYZER_H

// Prints the main menu on the screen. No parameters and return type void.
void printMenu();

// Clears leftover characters from standard input buffer. No parameters and return type void.
void clearBuffer();

// Reads a valid integer from the user; asks again if input is invalid. No parameters and return integer.
int readInt();

// Prints a table of sizes and min/max limits for basic data types. No parameters and return type void.
void showTypeTable();

// Analyzes an integer (odd/even, sign, prime, perfect, palindrome, digits). No parameters and return type void.
void analyzeNumber();

// Converts a positive integer to base 2, base 8, and base 16. No parameters and return type void.
void convertBase();

// Performs bitwise operations, counts 1-bits, and modifies the n-th bit. No parameters and return type void.
void bitOperations();

// Demonstrates signed integer overflow and unsigned integer underflow. No parameters and return type void.
void overflowExperiment();

// Demonstrates integer division, type casting, and modulo with negative numbers. No parameters and return type void.
void divisionAndConversion();

#endif
