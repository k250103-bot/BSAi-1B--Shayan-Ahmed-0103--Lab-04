#include <stdio.h>
int main() {
	int scoops;
	
	printf("\nHow many scoops do you want?");
	scanf("%d", &scoops);
	
	if (scoops > 1){
		printf("Please see our multi-scoop offers.");
	}	else{
		printf("your total is $2");
	}
	
}