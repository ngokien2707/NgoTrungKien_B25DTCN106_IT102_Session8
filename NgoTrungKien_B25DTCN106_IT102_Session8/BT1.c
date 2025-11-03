#include<stdio.h>

int main(){
	int array[]={1,2,3,4,5};
	int valid=0,i;
	printf("cac phan tu chan trong mang la: ");
	for(i=0;i<sizeof(array)/sizeof(int);i++){
		if(array[i]%2==0){
			printf("%d ",array[i]);
			valid=1;
		}
	}
	if(valid==0){
		printf("mang khong co phan tu chan");
	}	
	return 0;
}
