#include<stdio.h>

int main(){
	int left,right,mid,size;
	int i,j;
	int arr[100];
	int targetNumber;
	
	printf("\nNhap size cua mang: ");
	scanf("%d",&size);
	
	printf("\nNhap cac gia tri cua mang");
	for(i = 0;i < size;i++){
		printf("\nNhap gia tri cua phan tu %d", i);
		scanf("%d",&arr[i]);
	}
	
	printf("Nhap gia tri ban muon tim: ");
	scanf("%d",&targetNumber);
	
	left = 0;
	right = size - 1;
	
	while(left<=right){
		mid = left + (right - left)/2;
		if(arr[mid]==targetNumber){
			printf("Da tim thay gia tri tai %d",mid);
			break;
		}else if(targetNumber>arr[mid]){
			left = mid + 1;
		}else{
			right = mid - 1;
		}
	}
	
	
	return 0;
}
