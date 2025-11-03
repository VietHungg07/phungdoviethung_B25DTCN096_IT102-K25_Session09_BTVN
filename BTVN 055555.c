#include <stdio.h>
int main (){
	int arr[100] , n,sumchan =0 ,sumle=0;
		printf ("Moi ban nhap so phan tu cua mang:");
		scanf ("%d",&n);
	for (int i = 0; i< n; i++){
		printf ("Nhap phan tu arr[%d]:",i);
		scanf ("%d",&arr[i]);
	
	}
	
	printf ("\nPhan tu chan la:");
	for (int i = 0; i <n; i++){
		if ( arr[i] % 2 ==0){
			printf (" %d ",arr[i]);
			sumchan ++;
		}		
	}
	printf ("\nPhan tu le la:");
	for (int i = 0 ; i < n ; i++){
		if (arr[i] %2 != 0){
			printf (" %d ", arr[i]);
			sumle ++;
		}}
	printf ("\nTong so chan la: %d ",sumchan);
	printf ("\nTong so le la: %d ",sumle);
	printf ("\n");
	return 0;
}
