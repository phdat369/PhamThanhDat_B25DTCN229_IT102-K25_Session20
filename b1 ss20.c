#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
struct sinhvien{
	char name[100];
	int age;
	char phoneNumber[100];
};
typedef struct sinhvien sinhvien;
int main(){
	sinhvien sv;
	strcpy(sv.name ,"Pham Thanh Dat");
	sv.age=18;
	strcpy(sv.phoneNumber,"0123456789");
	printf("Ho va Ten : %s\n",sv.name);
	printf("Tuoi : %d\n",sv.age);
	printf("So dien thoai : %s\n",sv.phoneNumber);
}
