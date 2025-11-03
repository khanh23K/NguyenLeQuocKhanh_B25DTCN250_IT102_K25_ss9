#include <stdio.h>
int main(){
	int arr[100];
	int n,i;
	int chan=0;
	int le=0;
	do{
	printf("nhap so phan tu cua mang: ");
	scanf("%d",&n);
		if(n<1||n>100){
			printf("loi, yeu cau nhap lai\n");
		}
	}while(n<1||n>100);
	
		for(i=0;i<n;i++){
			printf("arr[%d]= ",i);
			scanf("%d",&arr[i]);
		}
		printf(" \n \nMang vua nhap la: \n");
		for(i=0;i<n;i++){
			printf("%d ",arr[i]);
	}
	printf("\nCac so chan trong mang la: ");
	for(i=0;i<n;i++){
		if(arr[i]%2==0){
			printf("%d ",arr[i]);
			chan++;
			}
		}
		printf("\nCac so le trong mang la: ");
	for(i=0;i<n;i++){
		if(arr[i]%2!=0){
		printf("%d ",arr[i]);
		le++;
			}
		}
	
	printf("\nTong so chan = %d",chan);
	printf("\nTong so le = %d",le);
	return 0;
}

