#include <stdio.h>
int main(){
	int i,n,arr[100];

	do{
		printf("nhap so phan tu: ");
		scanf("%d", &n);
		if(n<1 || n>100){
		printf("sai roi, nhap lai di  ");
		}
	}while(n<1 || n>100);
	
	for(i=0;i<n;i++){
		printf("nhap mang arr[%d]= ",i);
		scanf("%d", &arr[i]);
	}
	printf("mang vua nhap: \n");
	for(i=0;i<n;i++){
		printf(" %d  ",arr[i]);
	}
	for(i=0;i<n;i++){

    if(i%2 ==0){
    	printf("\ncac so chan la: %d",i);
	}else{
		printf("\ncac so le la: %d", i);
	}
}
return 0;
}
