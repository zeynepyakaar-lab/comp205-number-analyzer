#include "analyzer.h"
#include <cstdio>

// Main entry point for Project 1. No parameters and return 0 on exit.
int main() {
    int choice;

    do {
        printMenu();
        printf("Choice: ");
        choice = readInt();

        switch (choice) {
            case 1:
                showTypeTable();
                break;
            case 2:
                analyzeNumber();
                break;
            case 3:
                convertBase();
                break;
            case 4:
                bitOperations();
                break;
            case 5:
                overflowExperiment();
                break;
            case 6:
                divisionAndConversion();
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice! Please select 0-6.\n");
                break;
        }
    } while (choice != 0);

    return 0;
}
