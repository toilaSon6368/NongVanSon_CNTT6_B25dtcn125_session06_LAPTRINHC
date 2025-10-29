#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    int n, i;
    do {
        printf("Nhap vao mot so nguyen (tu 1 den 10): ");
        scanf("%d", &n);
        if (n < 1 || n > 10) {
            printf("So khong hop le! Vui long nhap lai.\n\n");
        }
    } while (n < 1 || n > 10);
    printf("\n Bang cuu chuong %d \n", n);// \n de cach loi dinh chu
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, (n * i));
    }
    return 0;
}

