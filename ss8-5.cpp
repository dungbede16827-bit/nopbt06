#include <stdio.h>
int  main () {
	int listnumber[5] ={1,2,3,4,5};
	int max = listnumber[0] , min = listnumber[0];
	//buoc 2 duyet qua mang 
	//in ra phan tu lon nhat, nho nhat
	for(int i=0 ;i < 5 ; i++) {
		if (listnumber[i] > max ) {
			max = listnumber[i] ;
		}
		if(listnumber[i]<min) {
			min = listnumber[i];
		}
	}
		printf ("so lon nhat la %d \n",max);
		printf ("so nho nhat la %d \n",min);
	
	
	return 0;
}
