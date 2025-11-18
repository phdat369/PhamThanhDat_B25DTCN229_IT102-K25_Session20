#include <stdio.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
struct sinhvien{
	char name[100];
	int age;
	char phoneNumber[15];
};
typedef struct sinhvien sinhvien;
int main(){
	sinhvien sv[5];
	for(int i=0;i<5;i++){
		printf("Nhap ho va ten sinh vien %d : ",i+1);
		fgets(sv[i].name,100,stdin);
		if(sv[i].name[strlen(sv[i].name)-1]=='\n'){
		sv[i].name[strlen(sv[i].name)-1]='\0';
}
        printf("Nhap tuoi cua sinh vien %d : ",i+1);
		scanf("%d",&sv[i].age);
		getchar();
		printf("Nhap so dien thoai cua sinh vien %d : ",i+1);
		fgets(sv[i].phoneNumber,15,stdin);
		if(sv[i].phoneNumber[strlen(sv[i].phoneNumber)-1]=='\n'){
		sv[i].phoneNumber[strlen(sv[i].phoneNumber)-1]='\0';
	    }
	}
	printf("-----------Danh sach hoc sinh-----------");
	for(int i=0;i<5;i++){
		printf("-----------Danh sach hoc sinh-----------");
		printf("Ho va ten sinh vien %d : %s\n",i+1,sv[i].name);
		printf("Tuoi cua sinh vien %d : %d\n",i+1,sv[i].age);
		printf("So dien thoai cua sinh vien %d : %s\n",i+1,sv[i].phoneNumber);
	}
}
