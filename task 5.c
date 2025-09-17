#include <stdio.h>

int main() {
    char sprinkles_choice;
    float current_total = 3.00; //
    printf("Do you want sprinkles (Y/N)? ");
    scanf(" %c", &sprinkles_choice);

    if (sprinkles_choice == 'Y') {
        current_total += 0.75;
        printf("Sprinkles added. Updated total: $%.2f\n", current_total);
    } else if (sprinkles_choice == 'N') {
        printf("No sprinkles. Current total: $%.2f\n", current_total);
    } else {
        printf("Invalid choice for sprinkles.\n");
    }
    return 0;
}