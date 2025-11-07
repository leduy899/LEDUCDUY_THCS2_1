#include <stdio.h>

int main() {
    // 1. Khai báo biến
    int soHienTai;
    int tong = 0;
    int soLuong = 0;
    double trungBinh = 0.0;
    printf("Chương trình tính tổng và trung bình.\n");
    printf("Nhập các số (nhập 0 để dừng)\n");
    do {
        printf("Nhập số: ");
        scanf("%d", &soHienTai);
        if (soHienTai != 0) {
            tong = tong + soHienTai;
            soLuong = soLuong + 1;
        }

    } while (soHienTai != 0);

    printf("----------------------------\n");
    if (soLuong > 0) {
        trungBinh = (double)tong / soLuong;

        printf("Tổng: %d\n", tong);

        printf("Trung bình: %.1f\n", trungBinh);
    } else {
        printf("Tổng: 0\n");
        printf("Trung bình: 0.0\n");
    }

    return 0;
}