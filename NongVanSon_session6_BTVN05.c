#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    int i;
    int j;
    printf(" CHUONG TRINH IN BANG CUU CHUONG (1-9)\n\n");
    for (i = 1; i <= 9; i++) {

        printf("Bang cuu chuong %d /n", i);
        for (i = 1; i <= 10;i++) {
            printf("%d x %d = %d\n", i, j, (i * j));
        }
        printf("\n"); 
    }
    return 0;
}

