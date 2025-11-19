#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0112233445"},
        {4, "Pham Thi D", 22, "0223344556"},
        {5, "Hoang Van E", 20, "0334455667"}
    };

    int currentCount = 5;
    int i;

    printf("Nhap ten sinh vien moi: ");
    fgets(sv[currentCount].name, sizeof(sv[currentCount].name), stdin);

    printf("Nhap tuoi: ");
    scanf("%d", &sv[currentCount].age);
    getchar();

    printf("Nhap so dien thoai: ");
    fgets(sv[currentCount].phoneNumber, sizeof(sv[currentCount].phoneNumber), stdin);

    sv[currentCount].id = currentCount + 1;

    currentCount++;

    printf("\n=== Danh sach sinh vien sau khi them moi ===\n");
    for (i = 0; i < currentCount; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }

    return 0;
}

