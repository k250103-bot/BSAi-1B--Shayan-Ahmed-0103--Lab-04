#include <stdio.h>

int main() {
    int age;
    float current_total = 5.00; 

    printf("Enter your age: ");
    scanf("%d", &age);

    if(age < 12) {
        current_total = current_total- 1.00;
        printf("Child discount applied. Total now: $%.2f\n", current_total);
    } else {
        printf("No child discount. Total: $%.2f\n", current_total);
    }

    return 0;
}
