#include <stdio.h>

int main() {
    int flavor, scoops, cone_choice, day, age, payment_method;
    char sprinkles;
    float total = 0.0;

    printf("Choose a flavor:\n1. Vanilla\n2. Chocolate\n3. Strawberry\nEnter choice (1-3): ");
    scanf("%d", &flavor);
    if(flavor == 1) printf("Flavor: Vanilla\n");
    else if(flavor == 2) printf("Flavor: Chocolate\n");
    else if(flavor == 3) printf("Flavor: Strawberry\n");
    else {
        printf("Invalid flavor.\n");
        return 0; // stop program if invalid
    }

    printf("Enter number of scoops (1-3): ");
    scanf("%d", &scoops);
    if(scoops == 1) total = 2.0;
    else if(scoops == 2) total = 3.5;
    else if(scoops == 3) total = 4.5;
    else {
        printf("Invalid number of scoops.\n");
        return 0;
    }

    printf("Choose cone type:\n1. Regular (+$0.50)\n2. Waffle (+$1.00)\nEnter choice (1-2): ");
    scanf("%d", &cone_choice);
    if(cone_choice == 1) total += 0.50;
    else if(cone_choice == 2) total += 1.00;
    else {
        printf("Invalid cone choice.\n");
        return 0;
    }

    printf("Do you want sprinkles (Y/N)? ");
    scanf(" %c", &sprinkles);
    if(sprinkles == 'Y' || sprinkles == 'y') total += 0.75;

    printf("Enter day today (1=Mon, 7=Sun): ");
    scanf("%d", &day);
    if(day == 6 || day == 7) {
        total *= 0.9; // 10% discount
        printf("Weekend discount applied!\n");
    }

    printf("Enter your age: ");
    scanf("%d", &age);
    if(age < 12) {
        total -= 1.0;
        printf("Child discount applied!\n");
    }

    if(scoops == 3 && cone_choice == 2) {
        printf("You get a free topping!\n");
    }

    printf("Choose payment method (1=Cash, 2=Card): ");
    scanf("%d", &payment_method);
    if(payment_method == 2) {
        total += 0.50;
        printf("Card processing fee added.\n");
    }

    printf("\n===== FINAL RECEIPT =====\n");
    printf("Flavor: ");
    if(flavor == 1) printf("Vanilla\n");
    else if(flavor == 2) printf("Chocolate\n");
    else printf("Strawberry\n");

    printf("Scoops: %d\n", scoops);
    printf("Cone: %s\n", (cone_choice==1) ? "Regular" : "Waffle");
    printf("Sprinkles: %c\n", (sprinkles=='Y'||sprinkles=='y') ? 'Y' : 'N');
    printf("Total amount: $%.2f\n", total);
    printf("=========================\n");

    return 0;
}
