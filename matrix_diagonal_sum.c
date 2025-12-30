//This is the 5th question of codequest activity

#include <stdio.h>

void main(){
	int board[3][3];
	int diag=0,n_diag=0;
	int i,j;
	printf("Enter scores:\n");
	for (i=0;i<3;i++){
		for (j=0;j<3;j++){
			printf("\t%d,%d: ",i+1,j+1);
			scanf("%d",&board[i][j]);
		}
	}
	for (i=0;i<3;i++){
		for (j=0;j<3;j++){
			if (i==j){
				diag+=board[i][j];
			}
			else{
				n_diag+=board[i][j];
			}
		}
	}
	printf("\nThe power score of diagonals is: %d",diag);
	printf("\nThe power score of non-diagonals is: %d",n_diag);
}
