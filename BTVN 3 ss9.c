#include <stdio.h>
	int main(){
	
	int n ,arr[100];
    	printf ("Nhap so phan tu cua mang:");
    	scanf ("%d",&n);
    for ( int i= 0;i < n; i++){
    	printf ("Nhap gia tri arr[%d]:",i);
    	scanf ("%d",&arr[i]);
	}
    printf("Toan bo phan tu trong mang la: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
	}return 0;
}

