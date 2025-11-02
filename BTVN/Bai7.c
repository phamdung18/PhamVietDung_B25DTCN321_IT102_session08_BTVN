#include <stdio.h>

int main (){
	int n;
	int a[n];
	int temp;
	printf ("Nhap so phan tu cua mang:");
	scanf ("%d", &n);
	
	for (int i = 0 ; i < n ; i++){
		do {
			printf ("Nhap phan tu thu %d (so le): ", i + 1);
			scanf ("%d", &temp);
			if (temp % 2 == 0){
				printf ("Day khong phai la so le");
			}
		} while (temp % 2 == 0);
		a[i] = temp;
	}
	
	printf ("Mang sau khi nhap la: \n");
	for (int i = 0 ; i < n ; i++){
		printf ("%d", a[i]);
	}
	
	return 0;
}
