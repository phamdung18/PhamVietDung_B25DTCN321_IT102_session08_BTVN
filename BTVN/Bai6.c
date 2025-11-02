#include <stdio.h>

int main (){
	int a[5] = {36, 18 , 30, 29, 27};
	
	for (int i = 0 ; i < 5 ; i++){
		if (a[i] % 2 == 0){
			a[i] +=3;
		} else {
			a[i] +=2;
		}
	}	
	
	printf ("Mang sau khi thay doi:\n");
	for (int i = 0 ; i < 5 ; i++){
		printf (" %d ", a[i]);
	}

	return 0;
}
