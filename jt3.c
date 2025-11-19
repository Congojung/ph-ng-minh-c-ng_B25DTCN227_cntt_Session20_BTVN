#include <stdio.h>

struct Student{
    char name[50];
    int age;
    char phoneNumber[20];
};

int main(){
    struct Student sv[5];
    int i;

    for(i=0;i<5;i++){
        printf("Sinh vien %d\n", i+1);
        printf("Nhap ten: ");
        getchar();
        fgets(sv[i].name, sizeof(sv[i].name), stdin);
        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);
        printf("Nhap so dien thoai: ");
        scanf("%s", sv[i].phoneNumber);
    }

    printf("\n--- Danh sach sinh vien ---\n");
    for(i=0;i<5;i++){
        printf("Sinh vien %d\n", i+1);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

