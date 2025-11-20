#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int age;
	float grade;
};
int main(){
	struct Student student1[100];
	int totalStudent =0;
	fflush(stdin);
    printf("Nhap ten moi: ");
    fgets(student1[totalStudent].name, sizeof(student1[totalStudent].name), stdin);
    printf("Nhap tuoi moi: ");
    scanf("%d", &student1[totalStudent].age);
    printf("Nhap diem tb: ");
    scanf("%f", &student1[totalStudent].grade);
    totalStudent++;
    for (int i =0; i<totalStudent;i++){
		printf ("ten sv %d: %s\n",i+1, student1[i].name);
		printf ("tuoi: %d\n", student1[i].age);
		printf ("diem tb: %f\n", student1[i].grade);
	}
	return 0;
}
