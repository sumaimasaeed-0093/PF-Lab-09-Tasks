#include <stdio.h>

int processTransaction(int remainLimit, int amount) {
    if (amount <= remainLimit) {
        printf("Transaction APPROVED\n");
        remainLimit -= amount; 
    } else {
        printf("Transaction DECLINED\n");
    }

    return remainLimit;
}

int main() {
    int remainLimit, amount;

    printf("----Welcome to PBL Bank----\n");
    printf("Enter the Remaining Limit: ");
    scanf("%d", &remainLimit);

    printf("Enter your Transaction Amount: ");
    scanf("%d", &amount);

    remainLimit = processTransaction(remainLimit, amount);

    printf("Your new remaining limit is: %d\n", remainLimit);

    return 0;
}

