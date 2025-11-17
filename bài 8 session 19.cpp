#include <stdio.h>

int isPrime(int n){
    if(n < 2) return 0;
    for(int i = 2; i * i <= n; i++){
        if(n % i == 0) return 0;
    }
    return 1;
}

void nhapMang(int *p, int n){
    for(int i = 0; i < n; i++){
        scanf("%d", p + i);
    }
}

void inChan(int *p, int n){
    for(int i = 0; i < n; i++){
        if(*(p + i) % 2 == 0) printf("%d ", *(p + i));
    }
    printf("\n");
}

void inNguyenTo(int *p, int n){
    for(int i = 0; i < n; i++){
        if(isPrime(*(p + i))) printf("%d ", *(p + i));
    }
    printf("\n");
}

void daoNguoc(int *p, int n){
    int l = 0, r = n - 1;
    while(l < r){
        int tmp = *(p + l);
        *(p + l) = *(p + r);
        *(p + r) = tmp;
        l++; r--;
    }
}

void sapXepTang(int *p, int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(*(p + i) > *(p + j)){
                int t = *(p + i);
                *(p + i) = *(p + j);
                *(p + j) = t;
            }
        }
    }
}

void sapXepGiam(int *p, int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){
            if(*(p + i) < *(p + j)){
                int t = *(p + i);
                *(p + i) = *(p + j);
                *(p + j) = t;
            }
        }
    }
}

void timKiem(int *p, int n, int x){
    int found = 0;
    for(int i = 0; i < n; i++){
        if(*(p + i) == x){
            printf("Tim thay tai vi tri %d\n", i);
            found = 1;
        }
    }
    if(!found) printf("Khong tim thay\n");
}

int main(){
    int n, choice;
    int arr[100];
    int *p = arr;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    while(1){
        printf("\n1. Nhap mang\n");
        printf("2. In so chan\n");
        printf("3. In so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep\n");
        printf("6. Tim kiem\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if(choice == 7) break;

        switch(choice){
            case 1:
                nhapMang(p, n);
                break;
            case 2:
                inChan(p, n);
                break;
            case 3:
                inNguyenTo(p, n);
                break;
            case 4:
                daoNguoc(p, n);
                break;
            case 5: {
                int c;
                printf("1. Tang dan\n2. Giam dan\n");
                scanf("%d", &c);
                if(c == 1) sapXepTang(p, n);
                else sapXepGiam(p, n);
                break;
            }
            case 6: {
                int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                timKiem(p, n, x);
                break;
            }
        }
    }
    return 0;
}

			
			
		


































	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	


