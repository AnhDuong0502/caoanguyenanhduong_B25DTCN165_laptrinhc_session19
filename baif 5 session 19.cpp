#include<stdio.h>
int Arrays(int *a, int *b, int n){

   for(int i=0;i<n;i++){
	if(*(a+i)!=*(b+i)){
		return 0;
	}
		
	}
		return 1;
}
int main(){
	int a[5]={1,2,3,4,5};
	int b[5]={1,2,3,4,5};
	int result= Arrays(a, b,  5);
	 if(result ==1){
	 	printf("Hai mang giong nhau");
	 }else{
	 		printf("Hai mang khac nhau");
	 }

return 0;
}
