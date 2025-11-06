#include<stdio.h>

int main(){
	int i,j,temp;
	int size;
	
	printf("Nhap do lon mang: ");
	scanf("%d",&size);
	int arr[size];
	
	for(i = 0;i < size; i++){
		printf("\nNhap gia tri o vi tri %d cua mang: ",i);
		scanf("%d",&arr[i]);
	}
	
	for(i = 0;i < size - 1;i++){
		for(j= 0;j < size - 1 - i;j++){
			if(arr[j]>arr[j+1]){
				temp = arr[j+1];
				arr[j+1] = arr[j];
				arr[j] = temp;
			}
		}
	}
	
	for(i = 0;i < size; i++){
		printf("%d ",arr[i]);
	}	
	
	return 0;	
}
