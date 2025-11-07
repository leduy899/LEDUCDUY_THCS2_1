#include <stdio.h>

int main() {
    int tuoi;
    printf("Nhập tuổi: ");
    scanf("%d", &tuoi);
    if (tuoi < 0) {
        printf("Tuổi không hợp lệ.\n");
    }
    else if (tuoi <= 12) {
        printf("Trẻ em\n");
    }
    else if (tuoi <= 17) {
        printf("Thanh thiếu niên\n");
    }
    else if (tuoi <= 59) {
        printf("Người lớn\n");
    }
    else {
        printf("Người cao tuổi\n");
    }

    return 0;
}