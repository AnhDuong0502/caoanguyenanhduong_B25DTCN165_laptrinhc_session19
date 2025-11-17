#include<stdio.h>
int  findMax(int*arr,int n){
	int max= arr[0];
	for(int i=0;i<n;i++){
		
		if(*(arr+i)>max){
			max=*(arr+i);
		}
		
		
	}
return max;
}



int main(){
	int arr[5]={1,2,100,4,5};
	 int max=findMax(arr,5);
	 printf("phan tu toi da la %d",max);
	 return 0;
}
