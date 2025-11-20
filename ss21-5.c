#include<stdio.h>
#include<string.h>

struct Product{
    char name[50];
    float price;
    int quantity;
};
int main(){
    struct Product products[5];
    float totalValue = 0;
    for (int i = 0; i<5; i++){
        printf("Thong tin sp moi thu %d\n", i+1);
        printf("Ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);
        printf("Gia san pham: ");
        scanf("%f", &products[i].price);
        printf("So luong: ");
        scanf("%d", &products[i].quantity);
        getchar(); 
    }
    for (int i = 0; i<5; i++) {
        totalValue += products[i].price * products[i].quantity;
    }
    printf("Tong gia tri tat ca san pham: %.0f\n", totalValue);
    return 0;
}
