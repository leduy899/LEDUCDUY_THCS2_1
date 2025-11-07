#include <stdio.h>

int main() {
    int choice;
    int num1, num2;
    do {
        printf("Menu:\n");
        printf("1. Tính tổng hai số\n");
        printf("2. Tính hiệu hai số\n");
        printf("3. Tính tích hai số\n");
        printf("4. Thoát\n");
        printf("Chọn chức năng: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 3) {
            printf("Nhập số thứ nhất: ");
            scanf("%d", &num1);
            printf("Nhập số thứ hai: ");
            scanf("%d", &num2);
        }

        switch (choice) {
            case 1:
                printf("Tổng hai số là: %d\n", num1 + num2);
                break;

            case 2:
                printf("Hiệu hai số là: %d\n", num1 - num2);
                break;

            case 3:
                printf("Tích hai số là: %d\n", num1 * num2);
                break;

            case 4:
                printf("Chương trình kết thúc!\n");
                break;

            default:
                printf("Lựa chọn không hợp lệ! Vui lòng chọn lại.\n");
                break;
        }

        printf("\n");

    } while (choice != 4);
    return 0;
}