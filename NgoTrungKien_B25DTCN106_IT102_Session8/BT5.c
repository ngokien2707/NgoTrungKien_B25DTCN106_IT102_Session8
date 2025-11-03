#include<stdio.h>

int main(){
	int size;
	int i;
	printf("nhap vao so phan tu cua mang: ");
	scanf("%d",&size);
	int array[size];												
	for(i=0;i<size;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
		while(array[i]%2==0){
			printf("vui long nhap lai so le:\n");
			printf("array[%d]=",i);
			scanf("%d",&array[i]);
		}
	}
	return 0;
}
