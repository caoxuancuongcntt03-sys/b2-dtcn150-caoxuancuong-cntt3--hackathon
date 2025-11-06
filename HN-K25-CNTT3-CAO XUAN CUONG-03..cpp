#include<stdio.h>
#include<math.h> 
int main() {
		int lua_chon;
	int a[100];
	int n;
	int da_nhap;

	while(1) {
		printf ("==========MENU=========="); 
	    printf("1. Nhap vao so lung phan tu va gia tri tung phan .\n");
		printf("2. in ra cac phan tu trong mang .\n");
		printf("3. in ra cac so chinh phuong co trong mang .\n");
		printf("4. tinh va in gia tri trung binh cua cac phan tu trong mang .\n");
		printf("5. them moi mot phan tu cuoi mang .\n");
		printf("6.xoa phan tu tai 1 vi tri cu the  .\n");
		printf("7.sap xep theo thu tu giam dan  .\n");
		printf("8. tim kiem va hien thi vi tri cua 1 phan tu .\n");
		printf("9. in ra cac phan tu chi xuat hien 1 lan trong mang .\n");
		printf("10. sap xep mang theo thu tu nguoc lai .\n");
		printf("Lua chon cua ban: \n");
		if(scanf("%d", &lua_chon) != 1 );
	}

			printf("Phai nhap chu so.");
		
		switch(lua_chon) {
			case 1:
				printf("Nhap vao so phan tu cho mang: ");
				scanf("%d", &n);
				for(int i = 0; i < n; i++){
					printf("Nhap cac phan tu cho a[%d]: ", i);
					scanf("%d", &a[i]);
				}
				da_nhap = 1;
				break;
			case 2:
				if(da_nhap == 0){
					printf("===Vui long nhap phan tu cho mang bang cach chon 1===\n");
					break;
				}
				printf("Cac phan tu vua nhap: \n");
				for(int i = 0; i < n; i++){
					printf(" a[%d] = %d\n",i, a[i]);
				}
			case 3:	
}

	      
				
				
 


