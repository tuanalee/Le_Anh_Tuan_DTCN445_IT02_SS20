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
    int id, i, j, found = 0;

    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &id);

    for (i = 0; i < currentCount; i++) {
        if (sv[i].id == id) {
            found = 1;
            for (j = i; j < currentCount - 1; j++) {
                sv[j] = sv[j + 1];
            }
            currentCount--;
            break;
        }
    }

    if (!found) {
        printf("Khong ton tai sinh vien co id = %d\n", id);
        return 0;
    }

    printf("\n=== Danh sach sinh vien sau khi xoa ===\n");
    for (i = 0; i < currentCount; i++) {
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n\n", sv[i].phoneNumber);
    }

    return 0;
}

