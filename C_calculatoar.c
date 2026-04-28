#include <stdio.h>

int sum(int x, int y) {
    return x + y;
}
int sub(int x, int y) {
    return x - y;
}
int multi(int x, int y) {
    return x * y;
}
int div(int x, int y) {
    return x / y;
}
int modules(int x, int y) {
    return x % y;
}

int main() {
    int num_one, num_two;
    char operation;

    printf("Enter your first Number: ");
    scanf("%d", &num_one);
    printf("Enter your second Number: ");
    scanf("%d", &num_two);

    printf("Enter Your Arithmetic Operation (+, -, *, /, %%): ");
    scanf(" %c", &operation);  // Fixed input issue

    int result = 0;

    if (operation == '+') {
        result = sum(num_one, num_two);
    } else if (operation == '-') {
        result = sub(num_one, num_two);
    } else if (operation == '*') {
        result = multi(num_one, num_two);
    } else if (operation == '/') {
        if (num_two == 0) {
            printf("Division by zero is not allowed!\n");
            return 1;
        }
        result = div(num_one, num_two);
    } else if (operation == '%') {
        if (num_two == 0) {
            printf("Modules by zero is not allowed!\n");
            return 1;
        }
        result = modules(num_one, num_two);
    } else {
        printf("Invalid operation!\n");
        return 1;
    }

    printf("Result is: %d\n", result);

    return 0;
}
