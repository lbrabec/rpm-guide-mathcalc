#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void print_usage(const char *progname) {
    printf("Usage: %s <operation> <num1> <num2>\n", progname);
    printf("Operations: add, subtract, multiply, divide\n");
}

int main(int argc, char *argv[]) {
    if (argc != 4) {
        print_usage(argv[0]);
        return 1;
    }

    const char *operation = argv[1];
    double num1 = atof(argv[2]);
    double num2 = atof(argv[3]);
    double result;

    if (strcmp(operation, "add") == 0) {
        result = num1 + num2;
    } else if (strcmp(operation, "subtract") == 0) {
        result = num1 - num2;
    } else if (strcmp(operation, "multiply") == 0) {
        result = num1 * num2;
    } else if (strcmp(operation, "divide") == 0) {
        result = num1 / num2;
    } else {
        printf("Error: Unknown operation '%s'\n", operation);
        print_usage(argv[0]);
        return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}

