#include <stdio.h>

int main() {
    int payment_method;
    float current_total = 6.00; // assume total from previous steps

    printf("Choose payment method (1=Cash, 2=Card): ");
    scanf("%d", &payment_method);

    if(payment_method == 2) {
        current_total += 0.50;
        printf("Card processing fee added. Final total: $%.2f\n", current_total);
    } else if(payment_method == 1) {
        printf("Paid by cash. Final total: $%.2f\n", current_total);
    } else {
        printf("Invalid payment method.\n");
    }

    return 0;
}
