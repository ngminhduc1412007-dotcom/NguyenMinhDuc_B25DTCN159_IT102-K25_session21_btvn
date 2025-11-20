#include<stdio.h>
#include<string.h>

struct Student{
	char name[50];
	int age;
	float grade;
};
int main(){
	struct Student student[50]={
		{"Nguyen Van A", 18,7.0
		},
		{"Nguyen Thi B", 20, 6.5
		},
		{"Le Van C", 21,8.5
		},
		{"Phan Thi D", 19, 9.0
		},
		{"Cao Lam H", 18, 8.0
		},
	};
	int totalStudent = 5;
	char searchName[50];
	printf("Nhap ten hoc sinh can tim: ");
    fgets(searchName, sizeof(searchName), stdin);
	for (int i = 0; i<totalStudent; i++){
		if (strcmp(student[i].name, searchName)==0){
			printf ("ten sv %d: %s",i+1, student[i].name);
			printf ("tuoi: %d", student[i].age);
			printf ("diem tb: %.1f", student[i].grade);
			return 0;
		}
	}
	printf ("khong tim thay");
	return 0;
}
