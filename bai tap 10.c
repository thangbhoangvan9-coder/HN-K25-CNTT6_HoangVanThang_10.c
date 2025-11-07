#include <stdio.h>

int main(){
	int n = 0;
	int choice;
	int arr[100];
	char count = 'Y';
	int corted;
	
	while(count == 'Y' || count == 'y'){
		printf("\n=============MENU=============\n");
		printf("1. nhap so luong phan tu va gia tri tung phan tu cho mang\n");
		printf("2. in ra ca gia tri phan tu trong mang\n");
		printf("3. tinh tong so chan va so le trong mang\n");
		printf("4. in cac phan tu co index la so chan\n");
		printf("5. them moi mot phan tu vao dau mang\n");
		printf("6. xoa phan tu tai vi tri cu the\n");
		printf("7. sap sep mang theo thu tu tang dan (selection sort)\n");
		printf("8. kiem tra su ton tai cua phan tu\n");
		printf("9. in ra phan tu lon hon hoac bang k\n");
		printf("10. in ra mang sao cho toan bo so duong dung truoc so am dung sau\n");
		printf("0. thoat\n ");
		printf("====================================\n");
		printf("moi ban nhap lua chon : ");
		scanf("%d", &choice);
		
		switch(choice){
			case 1:{
				printf("nhap so luong phan tu : ");
				scanf("%d", &n);
				if(n <= 0 || n > 100){
					printf("so khong hop le\n");
					break;
				}
				for(int i = 0; i < n; i++){
					printf("arr[%d] = ", i);
					scanf("%d", &arr[i]);
					corted = 0;
				}
				break;
			}
			case 2:{
				if(n == 0){
					printf("mang rong");
					break;
				}
				printf("mang hien tai la :\n");
				for(int i = 0; i < n; i++){
					printf("arr[%d] = %d\n", i, arr[i]);
				}
				break;
			}
			case 3:{
				if(n == 0){
					printf("mang rong");
					break;
				}
				int sum = 0;
				for(int i = 0; i < n; i++){
					if(n % 2 == 0){
						sum += arr[i];
						printf("tong so chan la %d\n");
					}
					else {
						sum += arr[i];
						printf("tong so le la %d\n");
					}
				}
				break;
			}
			case 4:
			case 5:{
				if (n >= 100) printf("Mang da day, khong the them!\n");
                else {
                    int x;
                    printf("Nhap gia tri muon them: ");
                    scanf("%d", &x);
                    for(int i = 0; i < n; i++){
                    	arr[n] = x;
					}
                    n++;
                    printf("Da them %d vao dau mang.\n", x);
                }
				break;
			}
			case 6:{
				if(n == 0) printf("Mang rong");
                else {
                    int x;
                    printf("Nhap gia tri muon xoa: ");
                    scanf("%d", &x);
                    n--;
                    printf("Da them %d vao dau mang.\n", x);
                }
				break;
			}
			case 7:{
				if(n == 0){
					printf("mang rong");
					break;
				} 
                else {
                    for (int i = 0; i < n - 1; i++) {
                        int maxIndex = i;
                        for (int j = i + 1; j < n; j++) {
                            if (arr[j] > arr[maxIndex])
                                maxIndex = j;
                    }
                        int temp = arr[i];
                        arr[i] = arr[maxIndex];
                        arr[maxIndex] = temp;
                    }
                    printf("Da sap xep mang theo thu tu tang dan (Selection Sort).\n");
                }
				break;
			}
			case 8:
			case 9:
			case 10:
			case 0:{
				printf("cam on vi da dung");
				return 0;
			}
			default:{
				printf("so khong hop le");
				break;
			}	
	}
	printf("ban co muon nhap tiep khong (Y/N) : ");
	scanf(" %c", &count);
}

}


