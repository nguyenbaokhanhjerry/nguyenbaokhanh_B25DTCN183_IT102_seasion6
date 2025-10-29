#include <stdio.h>
int main() {
    int a, b, x, y, temp;
    printf("Nhap so thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so thu hai: ");
    scanf("%d", &b);
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap 2 so nguyen duong!\n");
        return 0;
    }
    x = a;
    y = b;
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    int bcnn = (x * y) / a;
    printf("Boi chung nho nhat = %d\n", bcnn);
    return 0;
}

