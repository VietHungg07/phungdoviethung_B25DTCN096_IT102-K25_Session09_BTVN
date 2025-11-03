#include <stdio.h>
int main (){
	int n , arr[100], sum = 0, value;
		printf ("Nhap so phan tu trong mang:");
		scanf ("%d",&n);
	for (int i = 0; i < n; i++){
		printf ("Nhap gia tri arr[%d]:",i);
		scanf ("%d",&arr[i]);
		sum += arr[i];
	}for (int i = 0;i<n ; i++){
		value = sum/n;
	}printf ("Gia tri trung binh: %d\n",sum);
	return 0;
		
}
