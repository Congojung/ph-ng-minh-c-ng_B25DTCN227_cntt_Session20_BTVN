#include <stdio.h>

struct Student{
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main(){
    struct Student sv[50];
    int i;

    for(i=0;i<5;i++){
        sv[i].id = i + 1;

        printf("Sinh vien %d\n", sv[i].id);
        printf("Nhap ten: ");
        getchar();
        fgets(sv[i].name, sizeof(sv[i].name), stdin);

        printf("Nhap tuoi: ");
        scanf("%d", &sv[i].age);

        printf("Nhap so dien thoai: ");
        scanf("%s", sv[i].phoneNumber);
    }

    int pos;
    printf("Nhap vi tri can chen (0 den 5): ");
    scanf("%d", &pos);

    for(i=5;i>pos;i--){
        sv[i] = sv[i-1];
    }

    sv[pos].id = 6;

    printf("Nhap ten sinh vien moi: ");
    getchar();
    fgets(sv[pos].name, sizeof(sv[pos].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &sv[pos].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", sv[pos].phoneNumber);

    printf("\n--- Danh sach sinh vien sau khi chen ---\n");
    for(i=0;i<6;i++){
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

