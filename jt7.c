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

    int deleteId;
    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &deleteId);

    int pos = -1;
    for(i=0;i<5;i++){
        if(sv[i].id == deleteId){
            pos = i;
            break;
        }
    }

    if(pos == -1){
        printf("Sinh vien khong ton tai.\n");
    }else{
        for(i=pos;i<4;i++){
            sv[i] = sv[i+1];
        }
        printf("Da xoa sinh vien co id %d\n", deleteId);
    }

    printf("\n--- Danh sach sinh vien sau khi xoa ---\n");
    int total = (pos == -1 ? 5 : 4);
    for(i=0;i<total;i++){
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

