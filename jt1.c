#include <stdio.h>

struct Student{
    char name[50];
    int age;
    char phoneNumber[20];
};

int main(){
    struct Student sv = {"Phung Minh Cong", 20, "0123456789"};

    printf("Ten: %s\n", sv.name);
    printf("Tuoi: %d\n", sv.age);
    printf("SDT: %s\n", sv.phoneNumber);

    return 0;
}

