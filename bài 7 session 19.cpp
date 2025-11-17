#include<stdio.h>
#include<string.h>
int themphantu(int*arr,int *n){
	printf("Moi ban nhap so phan tu cua mang\n");    //thao tac lam thay doi gia tri mang thì truyen con tro
	scanf("%d",n);
	for(int i=0;i<*n;i++){
		printf("Arr[%d]=",i);
		scanf("%d",arr+i);
	}
return 1;	
}
void print(int *arr,int n){
	if(n==0){
		printf("Mang rong\n");
		
	}
	printf("Cac phan tu trong mang la \n");
	for(int i=0;i<n;i++){
		printf("Arr[%d]=%d\n",i,*(arr+i));
		
	}
}
int arrsum(int *arr,int n){
	int sum=0;
	for(int i=0;i<n;i++){
		sum+=*(arr+i);
	}
return sum;
}
int maxnumber(int *arr,int n){
	int max=arr[0];
	for(int i=0;i<n;i++){
		
	if(arr[i]>max){
		max=arr[i];
		
	}
	}
return max;
}	




int main(){
	int arr[100],n,choice,sum=0;
	while(1){
		printf("-------------------Menu---------------------\n");
		printf("|1.Nhap phan tu trong mang                  |\n");
		printf("|2.In mang                                  |\n");
		printf("|3.Tinh do dai mamg                         |\n ");
		printf("|4.Tinh tong tat ca cac phan tu trong mang  |  \n");  
	    printf("|5.Hien thi phan tu lon nhat                |\n");
		printf("|6.Thoat                                    |\n");
			
			printf("Moi ban nhap lua chon:");
			scanf("%d",&choice);
	switch (choice){
		case 1:
			 themphantu(arr,&n);
			 break;
		case 2:
		 	print(arr,n);
		 	break;	 
		
		case 3:{
			int size=n;
			printf("Do dai cua mang la %d\n",size);
			break;
		}
			
		case 4:
			arrsum(arr,n);
			printf("Tong tat ca cac phan tu trong mang la %d\n",sum);
			break;
		case 5:
			maxnumber(arr,n);
			printf("So lon nhat trong ham la %d\n",	maxnumber(arr,n));
			break;
		case 6:
		
			
			printf("Thoat chuong trinh \n");
			return 0;
		
		
		
		
		
		
		
		
		
	}
	

	}
return 0;
}
