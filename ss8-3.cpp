#include <stdio.h>
int main () {
	int listnumber[5]={1,2,3,4,5};
	int flag =0;
	for(int i=0;i<5;i++) {
        if (listnumber[i] % 2 ==0) {
		
        printf("day la so chan : %d \n ",listnumber[i]);
		flag=1;
		}
	}
		if(flag==0) {
			printf("khong chua so chan");
		}
	
	
	return 0;
}
