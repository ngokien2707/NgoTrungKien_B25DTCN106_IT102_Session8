#include<stdio.h>

int main(){
	int n,valid,i,j;
	printf("Enter length of arr: ");
	scanf("%d",&n);
	int array[n];
	for(i=0;i<n;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	printf("mang co cac so nguyen to la: ");
	for(i=0;i<n;i++){
		valid=1;
		if(array[i]==1){
			continue;
		}
		for(j=2;j<array[i];j++){
			if(array[i]%j==0){
				valid=0;
			}
		}
		if(valid){
			printf("%d ",array[i]);
		}
	}
	
	return 0;
}
