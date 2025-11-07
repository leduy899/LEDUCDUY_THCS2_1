#include <stdio.h>

int main() {
    int so;
    printf("Nhập số: ");
    scanf("%d", &so);

    if (so % 2 == 0) {
        printf("Số %d là chẵn\n", so);
    }
    else {
        printf("Số %d là lẻ\n", so);
    }
    return 0;
}