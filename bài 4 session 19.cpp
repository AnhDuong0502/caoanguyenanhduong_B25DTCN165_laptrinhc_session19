#include<stdio.h>
int countValue(int *arr, int n, int x){
	int count=0;
	for(int i=0;i<n;i++){
		if(*(arr+i)==x){
			count++;
		}
		
		
	}
return count;
}
	int main(){
	int arr[5]={1,2,2,3,2}	;
	int x;
	printf("Moi ban nhap gia tri x can tim :");
	scanf("%d",&x);
	countValue(arr,  5,  x);
	printf("So lan xuat hien cua x la %d",countValue(arr,  5,  x));
	return 0;
	
		
		
		
		
		
		
	}

