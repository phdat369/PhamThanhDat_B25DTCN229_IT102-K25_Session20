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
		printf("Nhap tuoi sinh vien id %d : ",sv[i].id);
		scanf("%d",&sv[i].age);
		getchar();
		printf("Nhap so dien thoai sinh vien id %d : ",sv[i].id);
		fgets(sv[i].phoneNumber,15,stdin);
		if(sv[i].phoneNumber[strlen(sv[i].phoneNumber)-1]=='\n'){
			sv[i].phoneNumber[strlen(sv[i].phoneNumber)-1]='\0';
	}
}
	printf("\n-------------Danh sach sinh vien truoc khi xoa-----------------");
	for(int i=0;i<5;i++){
		printf("\nHo va ten sinh vien id %d : %s",sv[i].id,sv[i].name);
		printf("\nTuoi cua sinh vien id %d : %d",sv[i].id,sv[i].age);
		printf("\nSo dien thoai cua sinh vien id %d : %s",sv[i].id,sv[i].phoneNumber);
    }
	int x;
	int count=0;
	printf("\nNhap id sinh vien ma ban muon xoa : ");
	scanf("%d",&x);
	for(int i=0;i<5;i++){
		if(x==sv[i].id){
			count++;
		}
	}
	if(count>0){
		for(int i=x-1;i<5-1;i++){
			sv[i]=sv[i+1];
		}
		printf("\n-------------Danh sach sinh vien sau khi xoa-----------------");
	for(int i=0;i<4;i++){
		printf("\nHo va ten sinh vien id %d : %s",sv[i].id,sv[i].name);
		printf("\nTuoi cua sinh vien id %d : %d",sv[i].id,sv[i].age);
		printf("\nSo dien thoai cua sinh vien id %d : %s",sv[i].id,sv[i].phoneNumber);
	}
}
	else{
		printf("\nKhong ton tai id sinh vien ");
	}
}

