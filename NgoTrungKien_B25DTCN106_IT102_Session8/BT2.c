#include<stdio.h>

int main(){
	int n;
	printf("nhap vao so phan tu cua mang: ");
	scanf("%d",&n);
	int i;
	int array[n];
	for(i=0;i<n;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	
	return 0; 
}
