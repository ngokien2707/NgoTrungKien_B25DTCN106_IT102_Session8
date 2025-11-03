#include<stdio.h>

int main(){
	int array[]={1,2,3,4,5};
	int size=sizeof(array)/sizeof(int);
	int i,max=array[0],min=array[0];
	for(i=1;i<size;i++){
		max=(max>array[i])?max:array[i];
		min=(min<array[i])?min:array[i];
		
	}
	printf("so lon nhat la: %d\n",max);
	printf("so nho nhat la: %d",min);
	return 0;
}
