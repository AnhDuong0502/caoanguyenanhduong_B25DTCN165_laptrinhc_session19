#include<stdio.h>
float average(int *arr,int n){
	float aver=0;
	for(int i=0;i<n;i++){
	aver+=(float)	*(arr+i)/n;
	
	}
	return aver;
}
int main(){
	int arr[100]={1,2,3,4,5,6};
	int n;
	printf("Moi ban nhap so luong phan tu cua mang :");
	scanf("%d",&n);
	average(arr,n);
	printf("Gia tri trung binh cua mang la %.2f",average(arr,n));
	return 0;
}
