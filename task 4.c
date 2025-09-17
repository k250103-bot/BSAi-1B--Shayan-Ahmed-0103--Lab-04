#include <stdio.h>

int main() {
    int cone_choice;
    double current_total = 0.00; 

    printf("Choose a cone type:\n");
    printf("1. Regular Cone (+$0.50)\n");
    printf("2. Waffle Cone (+$1.00)\n");
    printf("Enter your choice (1-2): ");
    scanf("%d", &cone_choice);

    if (cone_choice == 1) {
        current_total += 0.50;
        printf("Regular Cone added. Updated total: $%.2f\n", current_total);
    } else if (cone_choice == 2) {
        current_total += 1.00;
        printf("Waffle Cone added. Updated total: $%.2f\n", current_total);
    } else {
        printf("Invalid cone choice.\n");
    }
    return 0;
}