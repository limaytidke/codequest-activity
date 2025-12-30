//This is the 3rd question of codequest innovation activity

#include <stdio.h>

struct daily{
	int sales;
	float revenue;
};

void analyse(struct daily records[10]){
	int even=0,odd=0;
	float r_even=0,r_odd=0;
	for (int i=0;i<10;i++){
		if ((i+1)%2==0){
			even+=records[i].sales;
			r_even+=records[i].revenue;
		}
		else{
			odd+=records[i].sales;
			r_odd+=records[i].revenue;
		}
	}
	printf("--------------------------------------------------------------");
	printf("\nThe total even sales and its revenue is: %d , %.2f",even,r_even);
	printf("\nThe total odd sales and its revenue is: %d , %.2f",odd,r_odd);
	printf("\nThe total sales and its revenue is: %d , %.2f",even+odd,r_even+r_odd);
}

void main(){
	struct daily records[10];
	for (int i=0;i<10;i++){
		printf("\nEnter sales of day-%d: ",i+1);
		scanf("%d",&records[i].sales);
		printf("\nEnter revenue of day-%d: ",i+1);
		scanf("%f",&records[i].revenue);
	}
	analyse(records);
}
