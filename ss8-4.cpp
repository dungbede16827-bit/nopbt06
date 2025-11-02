#include <stdio.h>
int main () {
	int listnumber[100],size;
	
	printf("nhap vao so luong phan tu cua mang : ");
	scanf("%d",&size);
	
	for(int i=0 ; i < size ; i++) {
		
		printf("nhap gia tri cua listnumber[%d] =  ",i);
		scanf("%d",&listnumber[i]);
		
	}
	for(int i =0;i<size;i++) {
		printf("listnumber[%d] = %d \n",i,listnumber[i]);
	}
	
	
	return 0;
}
