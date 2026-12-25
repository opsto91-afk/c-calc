#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc != 4) {
        fprintf(stderr, "Usage: %s <num1> <op> <num2>\n", argv[0]);
        fprintf(stderr, "Ops: + - * / %%\n");
        return 1;
    }
    double a = atof(argv[1]);
    double b = atof(argv[3]);
    char op = argv[2][0];
    double r;
    switch (op) {
        case '+': r = a + b; break;
        case '-': r = a - b; break;
        case '*': r = a * b; break;
        case '/':
            if (b == 0) { fprintf(stderr, "Error: division by zero\n"); return 2; }
            r = a / b; break;
        default:
            fprintf(stderr, "Unknown op: %c\n", op); return 1;
    }
    printf("%.6g\n", r);
    return 0;
}
