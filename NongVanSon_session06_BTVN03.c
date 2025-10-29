#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    int N, i, sum = 0;
    
    printf("Nhap N = ");
    scanf("%d", &N);
    if (N < 1) {
        printf("Vui long nhap mot so nguyen duong.\n");
    } else {
        for (i = 1; i <= N; i++) {
            sum = sum + i;
        }
        printf("Tong = %d\n", sum);
    }
    return 0;
}



