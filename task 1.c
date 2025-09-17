#include <stdio.h>
int main() {
	int user_choice;
	
	printf("Choose an ice cream flavour\n");
	printf("1 for vanilla\n");
	printf("2 for chocolate\n");
	printf("3 for strawberry\n");
	printf("Enter your choice (1, 2, or 3): ");
	scanf("%d", &user_choice);
	if (user_choice == 1) {
		printf("vanilla");
	}	else if (user_choice == 2) {
		printf("Chocolate");
	}	else if (user_choice==3){
		printf("Strawberry");
	}	else {
		printf("plz enter a valid number");
	}
	
	
}