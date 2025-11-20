#include<stdio.h>
#include<string.h>

struct Book{
	char title[100];
	char author[50];
	float price;
};

int main(){
	struct Book books[3]={
		{"Mat biec", "Nguyen Nhat Anh", 65000
		},
		{"Dac nhan tam", "Dale Carnegie", 86000
		},
		{"Tam ly hoc ve tien", "Morgan Housel", 189000
		}
	};
	int totalBook = 3;
	for (int i =0; i<totalBook; i++){
		printf ("============================\n");
		printf ("Ten sach: %s\n", books[i].title);
		printf ("Tac gia: %s\n", books[i].author);
		printf ("Gia sach: %.0f\n", books[i].price);
	}
	return 0;
}
