#include <stdio.h>
int main(){
	int arr[100];
	int n,i;
	int temp;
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
	for( i=0;i<n/2;i++){
		temp = arr[i];
		arr[i] = arr[n-1-i];  
		arr[n-1-i] = temp;
	}
	printf("\nMang dao nguoc: \n");
	for( i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
	
	
	
		return 0;
}

