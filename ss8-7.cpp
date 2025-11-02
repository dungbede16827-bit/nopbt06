#include <stdio.h>
int main () {
	int arrayint[100],size;
	int flag;

	do{
	flag =1;
	printf("nhap vao so phan tu cua mang ");
	scanf("%d",&size);
	
	for(int i = 0; i < size ; i++ ) {
	printf("nhap vao so le tung phan arrayint[%d] = :",i);
	scanf("%d",&arrayint[i]);

	if(arrayint[i] % 2 == 0) {
		flag =0;
	} 
	}	
	
	 if (flag ==0) {
	 	printf("hay nhap lai mang co phan tu chan \n");
	 }
		
	} 
	while (flag==0);

 	 printf("Tat ca cac phan tu trong mang la so le.\n");
	return 0;
}
