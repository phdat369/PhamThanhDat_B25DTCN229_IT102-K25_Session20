#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
struct sinhvien{
	char name[100];
	int age;
	char phoneNumber[10];
};
typedef struct sinhvien sinhvien;
int main(){
	sinhvien sv;
	printf("Nhap ho va ten sinh vien : ");
	fgets(sv.name,100,stdin);
	printf("\nNhap tuoi cua sinh vien : ");
	scanf("%d",&sv.age);
	fflush(stdin);
	printf("\nNhap so dien thoai sinh vien : ");
	fgets(sv.phoneNumber,10,stdin);
	printf("Ho va ten : %s",sv.name);
	printf("Tuoi : %d",sv.age);
	printf("\nSo dien thoai : %s",sv.phoneNumber);
}
