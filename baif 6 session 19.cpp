#include<stdio.h>
void Array(int *src, int *dest, int n){
	for(int i=0;i<n;i++){
		*(dest+i)=*(src+i);
	}
}
int main(){
	int src[5]={1,2,3,4,5};
	int dest[5];
	int i;
	Array(src, dest, 5);
	printf("Mang b sau khi sao chep  la \n");
	for(int i=0;i<5;i++){
	printf("dest[%d]=%d\n",i,dest[i]);
	}
	
}
