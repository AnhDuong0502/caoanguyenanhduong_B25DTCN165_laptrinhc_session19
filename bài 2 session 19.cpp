#include<stdio.h>
void countEvenOdd(int *arr, int n, int *even, int *odd){
	for(int i=0;i<n;i++){
		if(*(arr+i)%2==0){
			(*even)++;
		}else{
			(*odd)++;
		}
	}
}
int main(){
	int arr[5]={2,3,4,6,8};
	int even=0,odd=0;
	countEvenOdd(arr,  5, &even, &odd);
	printf("So chan trong mang la %d\n",even);
	printf("So le trong mang la %d",odd);
	return 0;
}
