#include <stdio.h>
struct Student{
	char name[50];
	int age;
	char phonenumber[11];
};
int main(){
	struct Student sv;
	printf("Nhap ten sinh vien : ");
	fgets(sv.name,sizeof(sv.name),stdin);
	printf("\nNhap tuoi cua sinh vien : ");
	scanf("%d",&sv.age);
	printf("\nNhap sdt cua sinh vien : ");
	scanf("%s",&sv.phonenumber);
	printf("Ten sinh vien %s tuoi %d sdt %s ",sv.name,sv.age,sv.phonenumber);
return 0;
}
