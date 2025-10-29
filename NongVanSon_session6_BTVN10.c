#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    int n;
    int powerOf10 = 1;// bien luu luy thua cua 10
    int temp; // -> bien tam de dung      

    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &n);
    if (n == 0) {
        printf("Chu so la: 0\n");
        return 0; 
    }
    if (n < 0) {
        printf("- ");
        n = -n; 
    }
    temp = n;
    while (temp >= 10) {
        powerOf10 = powerOf10 * 10;
        temp = temp / 10;
    }
    printf("Cac chu so la: ");
    temp = n;
    while (powerOf10 > 0) {
        int digit = temp / powerOf10; 
        printf("%d ", digit);
        temp = temp % powerOf10;
        powerOf10 = powerOf10 / 10;
    }
    printf("\n");

    return 0;
}


