//This is the 2nd uestion of codequest activity

#include <stdio.h>

void main(){
	float marks[10];
	float high=0,s_high=0;
	printf("Enter marks: ");
	for (int i=0;i<10;i++){
		scanf("%f",&marks[i]);
	}
	for (int i=0;i<10;i++){
		if (marks[i]>high){
			s_high = high;
			high = marks[i];
		}
	}
	printf("\nThe second highest marks is: %.2f",s_high);
}
