#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    int num1, num2;
    long long lcm; // Least Common Multiple boi chung nho nhat
    int max;

    do {
        printf("Nhap so nguyen duong thu nhat (num1): ");
        scanf("%d", &num1);
    } while (num1 <= 0);

    do {
        printf("Nhap so nguyen duong thu 2(num2): ");
        scanf("%d", &num2);
    } while (num2 <= 0);
    max = (num1 > num2) ? num1 : num2;
    lcm = max;
    while (1) {
        if (lcm % num1 == 0 && lcm % num2 == 0) {
            printf("Boi chung nho nhat (LCM) is: %lld\n", lcm);
            break; 
        }
        lcm += max;
    }

    return 0;
}

