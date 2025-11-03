#include <stdio.h>
#include <math.h>
int laSoNguyenTo(int n){
	int i;
    if(n < 2)
        return 0;
    for(i = 2; i <= sqrt(n); i++){
        if (n % i == 0)
            return 0;
    }
    return 1;
}
int main(){
	int arr[100];
	int n,i;
	int tong;
	do{
	
			printf("nhap vao so phan tu cua n: ");
			scanf("%d",&n);
			if(n<1||100<n){
				printf(" Yeu cau nhap lai\n");
				
			}
		}while(n<1||100<n);
		
		for(i=0;i<n;i++){
			printf("arr[%d]=",i);
			scanf("%d",&arr[i]);
			
		}
		printf("\n\nMang vua nhap: \n");
		for(i=0;i<n;i++){
		printf(" %d ",arr[i]);
	}
	  printf("\nCac so nguyen to trong mang la: ");
    for(i = 0; i < n; i++){
        if(laSoNguyenTo(arr[i])){
            printf("%d ", arr[i]);
            tong += arr[i];
        }
    }
    printf("\nTong cac so nguyen to = %d\n", tong);

		return 0;
}

