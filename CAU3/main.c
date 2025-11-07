#include <stdio.h>

int main() {
    int n;
    int tongLe = 0;
    int soHienTai;
    int i;
    printf("Nhập số lượng phần tử trong dãy: ");
    scanf("%d", &n);
    if (n > 0) {
        printf("Nhập các số: ");
        for (i = 0; i < n; i++) {
            scanf("%d", &soHienTai);
            if (soHienTai % 2 != 0) {
                tongLe = tongLe + soHienTai;
            }
        }
    }
    printf("Tổng các số lẻ trong dãy là: %d\n", tongLe);
    return 0;
}