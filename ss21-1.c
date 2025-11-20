#include<stdio.h>
#include<string.h>

struct Car{
	char model[100];
	int year;
	float price;
};
int main(){
	struct Car myCar[50]={
		{"BMW M8 Couple", 2022, 133000
		},
		{"Audi A7", 2025, 60000
		},
		{"Mercedes-AMG G63", 2023, 189000
		},
		{"Vinfast VF9", 2025, 73000
		},
	};
	int totalCar = 4;
	for (int i=0; i<totalCar;i++){
		printf ("===============================\n");
		printf ("Mau xe: %s\n",myCar[i].model );
		printf ("Nam san xuat: %d\n",myCar[i].year);
		printf ("Gia cua xe: %.0f\n",myCar[i].price);
		
	}
	return 0;
}
