#include <stdio.h>
#include <math.h>
int laSoNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}



int main ()  {
	int array[100],size;
	
	printf("moi ban nhap vao so phan tu trong mang : ");
	scanf("%d",&size);
	
	for(int i =0;i < size;i++) {
		printf("moi ban nhap vao phan tu cua mang array[i] = \n ",i);
		scanf("%d",&array[i]);
	}
	printf("Cac phan tu trong mang la:\n");
	for (int i = 0;i <size;i++) {
		printf("%d",array[i]);
		
	}
	 printf("\nCac phan tu trong mang la so nguyen to: ");
    int dem = 0;
    for (int i = 0; i < size; i++) {
        if (laSoNguyenTo(array[i])) {
            printf("%d ", array[i]);
            dem++;
        }
    }

    if (dem == 0)
        printf("Khong co so nguyen to nao trong mang.");
	
	return 0;
}
