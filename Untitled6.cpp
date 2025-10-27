#include <stdio.h>

int main() {
    int oldIndex, newIndex;
    int consumption;     // s?n lý?ng ði?n tiêu th?
    long total;          // t?ng ti?n ði?n

    // Nh?p d? li?u
    printf("Nhap chi so cong to dau thang: ");
    scanf("%d", &oldIndex);

    printf("Nhap chi so cong to cuoi thang: ");
    scanf("%d", &newIndex);

    // Tính s? ði?n tiêu th?
    consumption = newIndex - oldIndex;

    if (consumption < 0) {
        printf("Chi so khong hop le!\n");
        return 0;
    }

    // Tính ti?n ði?n theo b?ng
    if (consumption < 50) {
        total = consumption * 10000;
    } else if (consumption < 100) {
        total = consumption * 15000;
    } else if (consumption < 150) {
        total = consumption * 20000;
    } else if (consumption < 200) {
        total = consumption * 25000;
    } else {
        total = consumption * 30000;
    }

    // Xu?t k?t qu?
    printf("So dien tieu thu: %d (kWh)\n", consumption);
    printf("Tien dien phai tra: %ld VND\n", total);

    return 0;
}

