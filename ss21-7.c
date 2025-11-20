#include <stdio.h>
#include <string.h>
#define MAX 100

struct Book{
    char id[20];
    char name[50];
    char author[50];
    float price;
    char category[50];
};
void inputBooks(struct Book *books, int *total){
    int n;
    printf("Nhap so luong sach: ");
    scanf("%d", &n);
    getchar();

    for(int i = 0; i < n; i++){
        printf("\nNhap sach %d\n", i+1);
        printf("Ma sach: "); fgets(books[i].id, 20, stdin);
        printf("Ten sach: "); fgets(books[i].name, 50, stdin);
        printf("Tac gia: "); fgets(books[i].author, 50, stdin);
        printf("Gia tien: "); scanf("%f", &books[i].price); getchar();
        printf("The loai: "); fgets(books[i].category, 50, stdin);
    }
    *total = n;
}
void displayBooks(struct Book *books, int total){
    printf("--- DANH SACH SACH ---\n");
    for(int i = 0; i < total; i++){
        printf("\nMa: %sTen: %sTac gia: %sGia: %.2f\nThe loai: %s\n",
            books[i].id, books[i].name, books[i].author,
            books[i].price, books[i].category);
    }
}
void insertBook(struct Book *books, int *total){
    int pos;
    printf("Nhap vi tri them sach (0-%d): ", *total);
    scanf("%d", &pos);
    getchar();

    if(pos < 0 || pos > *total){
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = *total; i > pos; i--){
        books[i] = books[i-1];
    }

    printf("Ma sach: "); fgets(books[pos].id, 20, stdin);
    printf("Ten sach: "); fgets(books[pos].name, 50, stdin);
    printf("Tac gia: "); fgets(books[pos].author, 50, stdin);
    printf("Gia tien: "); scanf("%f", &books[pos].price); getchar();
    printf("The loai: "); fgets(books[pos].category, 50, stdin);

    (*total)++;
    printf("Them thanh cong\n");
}

void deleteBook(struct Book *books, int *total){
    char id[20];
    printf("Nhap ma sach can xoa: ");
    fgets(id, 20, stdin);

    for(int i = 0; i < *total; i++){
        if(strcmp(books[i].id, id) == 0){
            for(int j = i; j < *total - 1; j++){
                books[j] = books[j+1];
            }
            (*total)--;
            printf("Xoa thanh cong\n");
            return;
        }
    }
    printf("Khong tim thay ma sach\n");
}

void updateBook(struct Book *books, int total){
    char id[20];
    printf("Nhap ma sach can cap nhat: ");
    fgets(id, 20, stdin);
    for(int i = 0; i < total; i++){
        if(strcmp(books[i].id, id) == 0){
            printf("Cap nhat ten sach: "); fgets(books[i].name, 50, stdin);
            printf("Cap nhat tac gia: "); fgets(books[i].author, 50, stdin);
            printf("Cap nhat gia tien: "); scanf("%f", &books[i].price); getchar();
            printf("Cap nhat the loai: "); fgets(books[i].category, 50, stdin);
            printf("Cap nhat thanh cong!\n");
            return;
        }
    }
    printf("Khong tim thay sach\n");
}
void sortBooks(struct Book *books, int total, int asc){
    struct Book temp;
    for(int i = 0; i < total - 1; i++){
        for(int j = i + 1; j < total; j++){
            if((asc && books[i].price > books[j].price) ||
               (!asc && books[i].price < books[j].price)){
                temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
    printf("Da sap xep xong\n");
}
void searchBook(struct Book *books, int total){
    char name[50];
    printf("Nhap ten sach can tim: ");
    fgets(name, 50, stdin);

    for(int i = 0; i < total; i++){
        if(strstr(books[i].name, name) != NULL){
            printf("\nTim thay sach:\n");
            printf("Ma: %sTen: %sTac gia: %sGia: %.2f\nThe loai: %s\n",
                books[i].id, books[i].name, books[i].author,
                books[i].price, books[i].category);
            return;
        }
    }
    printf("Khong tim thay sach\n");
}
int main() {
    struct Book books[MAX];
    int total = 0;
    int choice;

    while (1) {
        printf("\n====== MENU QUAN LY SACH ======\n");
        printf("1. Nhap so luong va thong tin sach\n");
        printf("2. Hien thi thong tin sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach theo ma\n");
        printf("6. Sap xep sach theo gia\n");
        printf("7. Tim kiem sach theo ten\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        getchar();

        switch(choice){
            case 1: {
            	inputBooks(books, &total);
				break;
			}
            case 2:{
            	displayBooks(books, total);
				break;
			}
            case 3:{
            	insertBook(books, &total);
				break;
			}
            case 4:{
            	deleteBook(books, &total);
				break;
			}
            case 5:{
            	updateBook(books, total);
				break;
			}
            case 6:{
                int asc;
                printf("1. Tang dan | 0. Giam dan: ");
                scanf("%d", &asc);
                sortBooks(books, total, asc);
                break;
            }
            case 7:{
            	searchBook(books, total);
				break;
			}
            default: printf("Lua chon khong hop le");
        }
    }
}
