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

    int searchId;
    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &searchId);

    int found = -1;
    for(i=0;i<5;i++){
        if(sv[i].id == searchId){
            found = i;
            break;
        }
    }

    if(found == -1){
        printf("Khong tim thay sinh vien co id nay.\n");
    }else{
        printf("Nhap ten moi: ");
        getchar();
        fgets(sv[found].name, sizeof(sv[found].name), stdin);

        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[found].age);
    }

    printf("\n--- Danh sach sinh vien ---\n");
    for(i=0;i<5;i++){
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("SDT: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

