#include <stdio.h>
int main(){
	int arr[100], n;
		printf ("Nhap so phan tu cua mang: ");
		scanf ("%d",&n);
	for (int i= 0; i < n ; i++){
		printf ("Nhap gia tri arr[%d]: ",i);
		scanf ("%d",&arr[i]);
	}int i = 0, j = n -1, temp ;
	while (i < j){
		temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	i++;
	j--;
	}printf ("Mang khi dao nguoc la: ");
	for ( int i = 0;i < n; i ++){
		printf ("%d",arr[i]);
	}
	return 0;	
}	
