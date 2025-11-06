#include<stdio.h>

int main(){
	int arr[100];
	int currentIndex = 0,updateIndex,index,value;
	int i,j;
	int select;
	int insertionValue;
	int left,right,mid;
	
	printf("Nhap do lon cua mang: ");
	scanf("%d",&currentIndex);
	printf("\n\nNhap gia tri cua mang: ");
	for(i = 0;i < currentIndex;i++){
		printf("\nNhap gia tri cua chi so [%d]: ",i);
		scanf("%d",&arr[i]);
	}
	
	do{
		printf("\n\n\n1.Nhap gia tri phan tu");
		printf("\n2.Hien thi cac phan tu");
		printf("\n3.Cap nhat gia tri phan tu");
		printf("\n4.Xoa phan tu");
		printf("\n5.Sap xep phan tu");
		printf("\n6.Tim kiem");
		
		printf("\n\nLua chon cua ban: ");
		scanf("%d",&select);
		
		switch(select){
			case 1:
				printf("\nNhap lai do lon cua mang: ");
				scanf("%d",&updateIndex);
				
				if(updateIndex > currentIndex){
					for(i = currentIndex;i < updateIndex;i++){
						printf("\nNhap gia tri cua chi so %d: ",i);
						scanf("%d",&arr[i]);
						currentIndex++;
					}
				}else{
					printf("\ndo lon moi phai lon hon do lon hien tai");
				}
				
				break;
			case 2:
				printf("\n\nMang hien tai: ");
				for(i = 0;i < currentIndex;i++){
					printf("%d ",arr[i]);
				}
				break;
			case 3:
				printf("\nNhap chi so ban muon thay doi gia tri: ");
				scanf("%d",&index);
				
				if(index < currentIndex && index >= 0){
					printf("\nNhap gia tri moi: ");
					scanf("%d",&value);
					arr[index] = value;
				}else{
					printf("\nChi so thay doi phai nam trong mang");
				}
				break;
			case 4:
				printf("\nNhap chi so ban muon xoa: ");
				scanf("%d",&index);
				
				if(index < currentIndex && index >= 0){
					for(i = index;i < currentIndex - 1;i++){
						arr[i] = arr[i+1];
					}
					arr[currentIndex-1] = 0;
					currentIndex--;
				}else{
					printf("\nChi so xoa phai nam trong mang");
				}
				break;
			case 5:
				printf("\nDa sap xep!");
				
				for(i = 1;i < currentIndex;i++){
					insertionValue = arr[i];
					j = i-1;
					while(arr[j] > insertionValue && arr[j] >= 0){
						arr[j+1] = arr[j];
						j--;
					}
					arr[j+1] = insertionValue;
				}
				break;
			case 6:
				printf("\nNhap phan tu ban tim kiem: ");
				scanf("%d",&value);
				
				right = 0;
				left = currentIndex - 1;
				
				while(arr[right]<=arr[left]){
					mid = right + (left - right)/2;
					if(arr[mid] == value){
						printf("Tim thay gia tri tai: %d",mid);
						break;
					}else if(arr[mid] > value){
						left = mid-1;
					}else{
						right = mid+1;
					}
					
				}
				break;
		}
				
	}while(1);
	
	
	return 0;
}
