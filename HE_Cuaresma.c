#include <stdio.h>

int main() {
    int choice;
    float balance = 500.00;
    float amount;

    while (1) {
        printf("==== BSIT BANK ATM ====\n");
        printf("[1] Balance Inquiry\n");
        printf("[2] Deposit\n");
        printf("[3] Withdraw\n");
        printf("[4] Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Your current balance is: P%.2f\n", balance);
        }
        else if (choice == 2) {
            printf("Enter amount to deposit: P");
            scanf("%f", &amount);

            if (amount <= 0) {
                printf("Invalid deposit amount!\n");
            } else {
                balance += amount;
                printf("You deposited P%.2f\n", amount);
                printf("New balance: P%.2f\n", balance);
            }
        }
        else if (choice == 3) {
            printf("Enter amount to withdraw: P");
            scanf("%f", &amount);

            if (amount <= 0) {
                printf("Invalid withdrawal amount!\n");
            } 
            else if (amount > balance - 100) {
                printf("Withdrawal denied! You must maintain at least P100.00 in your account.\n");
            } 
            else {
                balance -= amount;
                printf("You withdrew P%.2f\n", amount);
                printf("Remaining balance: P%.2f\n", balance);
            }
        }
        else if (choice == 4) {
            printf("Thank you for using BSIT BANK ATM. Goodbye!\n");
            break;
        }
        else {
            printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}