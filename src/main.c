
#include <stdio.h>

int main() {
    int choice;
    double num1, num2, result;

    while (1) {
        printf("\n===== SIMPLE CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        if (choice == 5) {
            printf("Thank you for using the calculator!\n");
            break;
        }

        if (choice < 1 || choice > 5) {
            printf("Invalid choice! Please try again.\n");
            continue;
        }

        printf("Enter two numbers: ");
        if (scanf("%lf %lf", &num1, &num2) != 2) {
            printf("Invalid input! Please enter valid numbers.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Addition Result: %.2lf\n", result);
                break;

            case 2:
                result = num1 - num2;
                printf("Result: %.2lf\n", result);
                break;

            case 3:
                result = num1 * num2;
                printf("Result: %.2lf\n", result);
                break;

            case 4:
                if (num2 == 0) {
                    printf("Error! Division by zero is not allowed.\n");
                } else {
                    result = num1 / num2;
                    printf("Result: %.2lf\n", result);
                }
                break;
        }
    }

    return 0;
}
