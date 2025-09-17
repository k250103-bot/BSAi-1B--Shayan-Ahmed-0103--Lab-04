#include <stdio.h>

int main() {
    int scoops;
    int cone_choice; // 1 = Regular, 2 = Waffle

    printf("Enter number of scoops (1-3): ");
    scanf("%d", &scoops);

    printf("Enter cone type (1=Regular, 2=Waffle): ");
    scanf("%d", &cone_choice);

    if(scoops == 3 && cone_choice == 2) {
        printf("Congrats! You get a free topping!\n");
    } else {
        printf("No free topping.\n");
    }

    return 0;
}
