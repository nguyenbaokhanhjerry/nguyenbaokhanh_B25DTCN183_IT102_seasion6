#include <stdio.h>

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("- ");
        n = -n;
    }
    int temp = n, dao = 0;
    while (temp > 0) {
        dao = dao * 10 + temp % 10;
        temp /= 10;
    }
    printf("Cac chu so tu trai sang phai: ");
    if (n == 0)
        printf("0");
    else {
        while (dao > 0) {
            printf("%d ", dao % 10);
            dao /= 10;
        }
    }

    return 0;
}

