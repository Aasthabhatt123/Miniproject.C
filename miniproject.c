#include <stdio.h>

int main() {
    int pin = 1234, enteredPin;
    int choice;
    float balance = 10000.0, withdraw;

    printf("===== ATM MACHINE =====\n");
    printf("Enter your PIN: ");
    scanf("%d", &enteredPin);

    if (enteredPin != pin) {
        printf("Invalid PIN! Access Denied.\n");
        return 0;
    }

    printf("\nLogin Successful!\n");

    do {
        printf("\n===== MENU =====\n");
        printf("1. Check Balance\n");
        printf("2. Withdraw Money\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Your current balance is: ₹%.2f\n", balance);
                break;

            case 2:
                printf("Enter amount to withdraw: ");
                scanf("%f", &withdraw);

                if (withdraw <= 0) {
                    printf("Invalid amount!\n");
                }
                else if (withdraw > balance) {
                    printf("Insufficient balance!\n");
                }
                else {
                    balance -= withdraw;
                    printf("Please collect your cash.\n");
                    printf("Remaining balance: ₹%.2f\n", balance);
                }
                break;

            case 3:
                printf("Thank you for using ATM!\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 3);

    return 0;
}