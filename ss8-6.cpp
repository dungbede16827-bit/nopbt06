#include <stdio.h>
int main () {
int arrayint[5] = {1,2,3,4,5};

  	int size= sizeof(arrayint)/sizeof(int);
  	
  	for(int i=0; i < size;i++) {
  		if( arrayint[i] % 2 == 0) {
  			
  			arrayint[i] += 3 ;
			  printf(" so chan tang len 3 dv : %d\n",arrayint[i]);
		
  			
		  } else {
		  	arrayint[i] += 2 ;
		  	printf(" so le tang len 2 dv : %d\n",arrayint[i]);
		  }
	  
	  
	  
	  }


	return 0;
}
