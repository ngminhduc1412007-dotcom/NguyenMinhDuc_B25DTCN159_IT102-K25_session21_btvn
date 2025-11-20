#include <stdio.h>
#include <string.h>
#define MAX 100

struct Product {
    char id[20];
    char name[50];
    float importPrice;
    float sellPrice;
    int quantity;
};

void addInitialProducts(struct Product *products, int *total){
    int n;
    printf("Nhap so san pham ban dau: ");
    scanf("%d", &n);
    getchar();

    for(int i = 0; i < n; i++){
        printf("\nNhap sp %d\n", i+1);
        printf("Ma: ");
        fgets(products[i].id, 20, stdin);
        printf("Ten: ");
        fgets(products[i].name, 50, stdin);
        printf("Gia nhap: ");
        scanf("%f", &products[i].importPrice);
        printf("Gia ban: ");
        scanf("%f", &products[i].sellPrice);
        printf("So luong: ");
        scanf("%d", &products[i].quantity);
        getchar();
    }
    *total = n;
}
void displayProducts(struct Product *products, int total){
    printf("--- DANH SACH SAN PHAM ---\n");
    for(int i = 0; i < total; i++){
        printf("ID: %sTen: %sGia nhap: %.2f | Gia ban: %.2f | So luong: %d\n",
            products[i].id, products[i].name, products[i].importPrice,
            products[i].sellPrice, products[i].quantity);
    }
}

void importProduct(struct Product *products, int *total, float *revenue){
    char id[20];
    int quantity;
    printf("Nhap ma san pham: ");
    fgets(id, sizeof(id), stdin);
    for(int i = 0; i < *total; i++){
        if(strcmp(products[i].id, id) == 0){
            printf("San pham ton tai. Nhap so luong: ");
            scanf("%d", &quantity);
            products[i].quantity += quantity;
            *revenue -= products[i].importPrice * quantity;
            printf("Da nhap hang\n");
            return;
        }
    }
    printf("San pham moi, nhap thong tin:\n");
    strcpy(products[*total].id, id);
    printf("Ten: ");
    fgets(products[*total].name, 50, stdin);
    printf("Gia nhap: ");
    scanf("%f", &products[*total].importPrice);
    printf("Gia ban: ");
    scanf("%f", &products[*total].sellPrice);
    printf("So luong: ");
    scanf("%d", &products[*total].quantity);
    getchar();
    *revenue -= products[*total].importPrice * products[*total].quantity;
    (*total)++;
}
void updateProduct(struct Product *products, int total){
    char id[20];
    printf("Nhap ma san pham can cap nhat: ");
    fgets(id, 20, stdin);
    for(int i = 0; i < total; i++){
        if(strcmp(products[i].id, id) == 0){
            printf("Cap nhat gia ban: ");
            scanf("%f", &products[i].sellPrice);
            printf("Cap nhat so luong: ");
            scanf("%d", &products[i].quantity);
            getchar();
            printf("Cap nhat thanh cong\n");
            return;
        }
    }
    printf("Khong tim thay san pham\n");
}
void sortByPrice(struct Product *products, int total, int ascending){
    struct Product temp;
    for(int i = 0; i < total - 1; i++){
        for(int j = i + 1; j < total; j++){
            if((ascending && products[i].sellPrice > products[j].sellPrice) ||
              (!ascending && products[i].sellPrice < products[j].sellPrice)){
                temp = products[i];
                products[i] = products[j];
                products[j] = temp;
            }
        }
    }
    printf("Da sap xep\n");
}
void searchProduct(struct Product *products, int total){
    char name[50];
    printf("Nhap ten san pham can tim: ");
    fgets(name, 50, stdin);

    for(int i = 0; i < total; i++){
        if(strstr(products[i].name, name) != NULL){
            printf("Tim thay: %s - SL: %d\n", products[i].name, products[i].quantity);
            return;
        }
    }
    printf("Khong tim thay\n");
}
void sellProduct(struct Product *products, int total, float *revenue){
    char id[20];
    int quantity;
    printf("Nhap ma san pham muon ban: ");
    fgets(id, 20, stdin);
    for(int i = 0; i < total; i++){
        if(strcmp(products[i].id, id) == 0){
            printf("Nhap so luong can ban: ");
            scanf("%d", &quantity);
            getchar();

            if(products[i].quantity == 0){
                printf("Het hang\n");
                return;
            }
            if(quantity > products[i].quantity){
                printf("Khong du hang\n");
                return;
            }

            products[i].quantity -= quantity;
            *revenue += products[i].sellPrice * quantity;
            printf("Ban thanh cong\n");
            return;
        }
    }
    printf("Khong tim thay san pham\n");
}
int main(){
    struct Product products[MAX];
    int totalProducts = 0;
    float revenue = 0;
    int choice;
    while(1){
        printf("====== MENU QUAN LY SAN PHAM ======\n");
        printf("1. Nhap so luong va thong tin san pham\n");
        printf("2. Hien thi danh sach san pham\n");
        printf("3. Nhap them san pham vao kho\n");
        printf("4. Cap nhat san pham\n");
        printf("5. Sap xep san pham theo gia\n");
        printf("6. Tim kiem san pham\n");
        printf("7. Ban san pham\n");
        printf("8. Doanh thu hien tai\n");
        printf("9. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        getchar();
        switch(choice){
            case 1:{
            	addInitialProducts(products, &totalProducts);
				break;
			}
            case 2:{
            	displayProducts(products, totalProducts);
				break;
			}
            case 3:{
            	importProduct(products, &totalProducts, &revenue);
				break;
			}
            case 4:{
            	updateProduct(products, totalProducts);
				break;
			}
            case 5:{
                int asc;
                printf("1. Tang dan | 0. Giam dan: ");
                scanf("%d", &asc);
                sortByPrice(products, totalProducts, asc);
                break;
            }
            case 6:{
            	searchProduct(products, totalProducts);
				break;
			}
            case 7:{
            	sellProduct(products, totalProducts, &revenue);
				break;
			}
            case 8:{
            	printf("Doanh thu hien tai: %.2f", revenue);
				break;
			}
            default:
                printf("Lua chon khong hop le");
        }
    }
    return 0;
}
