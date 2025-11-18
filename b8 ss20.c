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
	printf("-----------------Danh sach sinh vien truoc khi them-----------------\n");
	for(int i=0;i<5;i++){
		printf("Ho va ten sinh vien id %d : %s\n",sv[i].id,sv[i].name);
		printf("Tuoi cua sinh vien id %d : %d\n",sv[i].id,sv[i].age);
		printf("So dien thoai cua sinh vien id %d : %s\n",sv[i].id,sv[i].phoneNumber);
	}
	int x;
	printf("Nhap vi tri muon them cho sinh vien : ");
	scanf("%d",&x);
	if(x>=5 || x<0){
		printf("Khong hop le ");
		return 0;
	}
		printf("Nhap ho va ten sinh vien id %d : ",sv[x].id);
		getchar();
		fgets(sv[x].name,100,stdin);
		if(sv[x].name[strlen(sv[x].name)-1]=='\n'){
			sv[x].name[strlen(sv[x].name)-1]='\0';
		}
		printf("Nhap tuoi cua sinh vien id %d : ",sv[x].id);
		scanf("%d",&sv[x].age);
		getchar();
		printf("Nhap so dien thoai cua sinh vien id %d : ",sv[x].id);
		fgets(sv[x].phoneNumber,15,stdin);
		if(sv[x].phoneNumber[strlen(sv[x].phoneNumber)-1]=='\n'){
			sv[x].phoneNumber[strlen(sv[x].phoneNumber)-1]='\0';
		}
		for(int i=4;i>=x;i--){
			sv[i+1]=sv[i];
		}
		printf("\n-------------Danh sach sinh vien sau khi xoa-----------------");
	for(int i=0;i<6;i++){
		printf("\nHo va ten sinh vien id %d : %s",sv[i].id,sv[i].name);
		printf("\nTuoi cua sinh vien id %d : %d",sv[i].id,sv[i].age);
		printf("\nSo dien thoai cua sinh vien id %d : %s",sv[i].id,sv[i].phoneNumber);
	}
}
