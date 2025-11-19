#include <stdio.h>

int main() {
    int pin, option;
    float balance = 5000, amount;

    printf("Welcome to ATM Machine\n");
    printf("Enter your PIN: ");
    scanf("%d", &pin);

    if (pin != 1234) {
        printf("Incorrect PIN! Try again.\n");
        return 0;
    }

    do {
        printf("\n===== ATM MENU =====\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &option);

        switch(option) {
            case 1:
                printf("Your Current Balance: %.2f\n", balance);
                break;

            case 2:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                balance += amount;
                printf("Deposit Successful! New Balance: %.2f\n", balance);
                break;

            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);
                if (amount > balance) {
                    printf("Insufficient Balance!\n");
                } else {
                    balance -= amount;
                    printf("Withdrawal Successful! New Balance: %.2f\n", balance);
                }
                break;

            case 4:
                printf("Thank you for using ATM!\n");
                break;

            default:
                printf("Invalid Option! Try Again.\n");
        }

    } while (option != 4);

    return 0;
}
