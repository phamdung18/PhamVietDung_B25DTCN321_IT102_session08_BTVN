#include <stdio.h>

int main (){
	int n [5] = {1 , 2 , 6 , 8 , 7 };
	int i , flag = 0;

	for (i = 0 ; i < 5 ; i ++){
		if (n [i] % 2 == 0){
			printf (" %d ", n [i]);
			flag = 1;
		}
	}

	if (flag == 0)
		printf ("Mang khong co so chan.");
	
	return 0;
}
