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

    int newIndex = 5;
    sv[newIndex].id = newIndex + 1;

    printf("Nhap ten sinh vien moi: ");
    getchar();
    fgets(sv[newIndex].name, sizeof(sv[newIndex].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &sv[newIndex].age);

    printf("Nhap so dien thoai: ");
    scanf("%s", sv[newIndex].phoneNumber);

    printf("\n--- Danh sach sinh vien sau khi them ---\n");
    for(i=0;i<=newIndex;i++){
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

