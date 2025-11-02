#include <stdio.h>

int main (){
	int i , t;
	int rows , cols;
	int a[rows][cols];
	
	printf ("Moi nhap so hang: ");
	scanf ("%d", &rows);
	printf ("Moi nhap so cot: ");
	scanf ("%d", &cols);
	
	for (i = 0 ; i < rows ; i++){
		for (t = 0 ; t < cols ; t++){
			printf ("Nhap a[%d][%d]:", i , t);
			scanf ("%d", &a[i][t]);
		}
	}
	
	printf ("mang 2 chieu vua nhap la: ");
	
	for (i = 0 ; i < rows ; i++){
		for ( t = 0 ; t < cols ; t++){
			printf ("%4d", a[i][t]);
		}
		printf ("\n");
	}
	
	return 0;
}
