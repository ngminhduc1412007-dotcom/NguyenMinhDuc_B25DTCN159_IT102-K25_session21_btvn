#include<stdio.h>

struct Address{
	char street[100];
	char city[50];
	int zip;
};
struct Person{
	char name[50];
	int age;
	struct Address address;
};
int main(){
	struct Person person1;
	printf ("nhap ten: ");
	fgets(person1.name, sizeof(person1.name), stdin);
	printf ("nhap tuoi: ");
	scanf ("%d", &person1.age);
	getchar();
	printf ("nhap ten duong: ");
	fgets(person1.address.street, sizeof(person1.address.street), stdin);
	printf ("nhap ten thanh pho: ");
	fgets(person1.address.city, sizeof(person1.address.city), stdin);
	printf ("nhap ma zip: ");
	scanf ("%d", &person1.address.zip);
	printf ("ten: %s\n", person1.name);
	printf ("tuoi: %d\n", person1.age);
	printf ("dia chi: %s, %s", person1.address.street, person1.address.city);
	return 0;
}
