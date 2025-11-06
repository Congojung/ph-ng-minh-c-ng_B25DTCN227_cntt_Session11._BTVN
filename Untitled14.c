#include <stdio.h>
#define Max 100

int main(){


int choice,n,arr[100],nhap=0;

while(1){
	printf("\n====================MENU CHUC NANG====================\n");
	printf("1. Nhap gia tri n phan tu\n");
	printf("2. in cac gia tri cua mang\n");
	printf("3. Tinh va in tong, trung binh cong cua cac mang\n");
	printf("4. Sap xep mang\n");
	printf("5. Tim kiem phan tu\n");
	printf("6. Xoa phan tu\n");
	printf("7. Chen phan tu\n");
	printf("8. Xoa phan tu\n");
	printf("9. Thoat\n");
	printf("\n-------------------------------------------------------\n");
	printf("chon lua chon cua ban \n");
	scanf("%d",&choice);
	switch(choice){
		case 1:		
			printf("nhap so phan tu n \n");
			scanf("%d",&n);
			if(n>100){
				printf("So phan tu phai nho hon 100");
				break;
				}
			else{
				for(int i=0;i<n;i++){
					printf("Nhap phan tu thu %d ",i);
					scanf("%d",&arr[i]);
					}
					nhap=1;
					break;
					
			}
		case 2:	{
		
		
		if(!nhap){
			printf("Ban chua nhap mang");
			break;
		}
		else{
			printf("Cac phan tu cua mang la : \n");
			for(int i=0;i<n;i++){
			printf(" %2d ", arr[i] );
		}
			printf("\n");
		break;
		}	
	}
	case 3: {
    if (!nhap) {
        printf("Ban chua nhap mang!\n");
        break;
    } else {
        int tong = 0;
        for (int i = 0; i < n; i++) {
            tong += arr[i];
        }
        float tbc = (float)tong / n;
        printf("Tong cac phan tu trong mang = %d\n", tong);
        printf("Trung binh cong = %.2f\n", tbc);
        break;
    }
}
     case 4:{
		break;
	 }
	 
	}
}	






return 0;
}
