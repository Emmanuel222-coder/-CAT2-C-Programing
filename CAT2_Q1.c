///programming
/*
Name:EMMANUEL OSORO
Reg number : PA106/G/28823/25
Description:A 2 DIMENSION ARRAY Q1
*/

#include<stdio.h>

int main(){
	int i, j;
	int scores[2][2] = {
	{65,92},
	{35,70}
	};
	
	for(i=0; i<2; i++){
		for(j=0; j<2; j++){
			printf("%d", scores[i][j]);
		}
		printf("\n");
	}
	return 0;
}