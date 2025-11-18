#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
struct sinhvien{
	int id;
	char name[100];
	int age;
	char phoneNumber[15];
};
typedef struct sinhvien sinhvien;
int main(){
	sinhvien sv[50];
	for(int i=0;i<5;i++){
		sv[i].id=i+1;
		printf("Nhap ho va ten sinh vien id %d : ",sv[i].id);
		fgets(sv[i].name,100,stdin);
		if(sv[i].name[strlen(sv[i].name)-1]=='\n'){
			sv[i].name[strlen(sv[i].name)-1]='\0';
		}
		printf("Nhap tuoi cua sinh vien id %d : ",sv[i].id);
		scanf("%d",&sv[i].age);
		getchar();
		printf("Nhap so dien thoai cua sinh vien id %d : ",sv[i].id);
		fgets(sv[i].phoneNumber,15,stdin);
		if(sv[i].phoneNumber[strlen(sv[i].phoneNumber)-1]=='\n'){
			sv[i].phoneNumber[strlen(sv[i].phoneNumber)-1]='\0';
		}
	}
	printf("-----------------Danh sach sinh vien-----------------\n");
	for(int i=0;i<5;i++){
		sv[i].id=i+1;
		printf("Ho va ten sinh vien id %d : %s\n",sv[i].id,sv[i].name);
		printf("Tuoi cua sinh vien id %d : %d\n",sv[i].id,sv[i].age);
		printf("So dien thoai cua sinh vien id %d : %s\n",sv[i].id,sv[i].phoneNumber);
	}
}

