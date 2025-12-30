//This is the 1st question of codequest inovation activity

#include <stdio.h>

void updatelogs(int logs[]){
	int log;
	printf("\nEnter logs ID (enter 0 to exit)\n");
	while (1){
		printf(" : ");
		scanf("%d",&log);
		if (log == 0){
			break;
		}
		else{
			for (int i=9;i>0;i--){
				logs[i] = logs[i-1];
			}
			logs[0] = log;
		}
	}
}

void accesslogs(int logs[]){
	printf("\nThe system will now display the last 10 logs\n");
	for (int i=0;i<10;i++){
		printf("\n%d : %d",i+1,logs[i]);
	}
	printf("\n");
}

int main(void){
	int logs[10] = {0,0,0,0,0,0,0,0,0,0};
	int choice;
	while (1){
		printf("\nEnter choice:\n1.Update logs\n2.Access logs\n3.Exit.\n : ");
		scanf("%d",&choice);
		if (choice == 1){
			updatelogs(logs);
		}
		else if (choice == 2){
			accesslogs(logs);
		}
		else{
			break;
		}
	}
}
