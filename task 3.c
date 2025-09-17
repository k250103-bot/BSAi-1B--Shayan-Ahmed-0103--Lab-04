#include <stdio.h>
int main() {
	int scoops;
	float total_cost;

    printf("How many scoops do you want (1, 2, or 3)? ");
    scanf("%d", &scoops);
    
    if (scoops == 1){
    	total_cost = 2.00;
	}	else if (scoops == 2){
		total_cost = 3.50;
	}	else if (scoops == 3){
		total_cost = 4.50;
	}	else {
		printf("invalid number of scoops!!");
		return 0;
	}
	
	printf("Your ordered %d scoops. That will be $%f",scoops, total_cost);
	return 0;
}