#include <stdio.h>
int main(){
	int arr[100];
	int n,i,x;
	int found=0;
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
		printf("\nNhap gia tri can tim x: ");
    scanf("%d", &x);

    for(i = 0; i < n; i++){
        if (arr[i] == x) {
            printf("\nGia tri %d xuat hien tai vi tri thu %d trong mang.", x, i + 1);
            found = 1;
        }
    }

    if(!found)
        printf("\nGia tri %d khong co trong mang.", x);

    return 0;
}

