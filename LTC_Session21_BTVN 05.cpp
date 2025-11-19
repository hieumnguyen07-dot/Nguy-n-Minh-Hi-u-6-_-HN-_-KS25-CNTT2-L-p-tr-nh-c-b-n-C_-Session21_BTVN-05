#include <stdio.h>
#include <string.h>

typedef struct {
	char name[50];
	float price;
	int quantity;
} Product;

int main() {
	Product products[5];
	float totalValue = 0;
	
	for(int i = 0; i < 5; i++) {
		printf("\nNhap thong tin san pham: \n");
		
		getchar;
		printf("Nhap ten san pham: \n");
		fgets(products[i].name, sizeof(products[i].name), stdin);
		products[i].name[strcspn(products[i].name, "\n")] = '\0';
		
		printf("Nhap gia san pham: \n");
		scanf("%f", &products[i].price);
		getchar();
		
		printf("Nhap so luong san pham: \n");
		scanf("%d", &products[i].quantity);
		getchar();
		
		totalValue += products[i].price * products[i].quantity;
	}
	printf("\n-----------------------------------\n");
	printf("Tong gia tri tat ca san pham la: %.2f\n", totalValue);
	
	return 0;
}
