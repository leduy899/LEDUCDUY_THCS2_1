#include <stdio.h>
#include <string.h>

int main() {
    char ten[100];
    int tuoi;
    printf("Nhập tên: ");
    fgets(ten, 100, stdin);
    ten[strcspn(ten, "\n")] = 0;
    printf("Nhập tuổi: ");
    scanf("%d", &tuoi);
    printf("Tên bạn là %s, bạn %d tuổi.\n", ten, tuoi);
    return 0;
}