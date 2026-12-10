#include <stdio.h>
#include <stdlib.h>

double add(double a, double b) { return a + b;}
double sub(double a, double b) { return a - b;}
double mul(double a, double b) { return a * b;}
double div_op(double a, double b){
    if (b == 0.0){
        printf("Wrong!!!\n");
        exit(1);

    }
    return a / b;
}

int main(){
    double (*operations[4])(double, double) = {add, sub, mul, div_op};
    char operators[4] = {'+', '-', '*', '/'};
    double num1, num2;
    char op;

    printf("Enter an expression (e.g., 1.28+3.14): ");

    if (scanf("%lf %c %lf", &num1, &op, &num2) != 3){
        printf("Error: incorrect input format.\n");
        return 1;
    }
    for (int i = 0; i < 4; i++){
        if (operators[i] == op){
            double result = operations[i](num1, num2);
            printf("Result: %.4f\n", result);
            return 0;
        }
    }
    printf("Error: unknown operator '%c'.\n", op);
    return 1;
}