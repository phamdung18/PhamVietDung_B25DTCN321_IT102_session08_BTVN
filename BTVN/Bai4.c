#include <stdio.h>

int main (){
	int n;
	int a[n];
	
	printf ("Nhap so phan tu trong mang:");
	scanf ("%d", &n);
	
	for (int i = 0 ; i < n ; i ++){
		printf ("Nhap phan tu a[%d]: ", i + 1);
		scanf ("%d", &a[i]);
	}
	
	printf ("Mang vua nhap la: \n");
	for (int i = 0 ; i < n ; i ++){
		printf ("%d", a[i]);
	}
	
	return 0;
}
