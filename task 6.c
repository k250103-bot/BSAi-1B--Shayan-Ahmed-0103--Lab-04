#include <stdio.h>
int main(){
	int day;
	float discounted_total;
	float current_total=3.00;
	
	printf("Enter the day today. (1-7) for mon-sun");
	scanf("%d", &day);
	
	if (day == 6 || day == 7){
		discounted_total=current_total*0.9;
		printf("Oh today is weekend, here is your discounted price: %.2f", discounted_total);
	}	else {
		printf("Here is your total: %.2f", current_total);
	}
	return 0;
}
