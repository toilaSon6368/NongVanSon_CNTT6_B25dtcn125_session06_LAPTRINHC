#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    double num1, num2;
    int select;// lua chon

    printf("Nhap vao so thu nhat: ");
    scanf("%lf", &num1);
    printf("Nhap vao so thu hai: ");
    scanf("%lf", &num2);

    do {
        printf(" MENU CHUC NANG \n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("------------------------\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &select);
        
        switch (select) {
            case 1:
                printf("=> KET QUA: %.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);// l la long con f la bat buoc trong printf de khai bao khong no mat %d
                break;
            case 2:
                printf("=> KET QUA: %.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
                break;
            case 3:
                printf("=> KET QUA: %.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
                break;
            case 4:
                if (num2 == 0) {
                    printf("=> LOI: Khong the chia cho 0!\n");
                } else {
                    printf("=> KET QUA: %.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
                }
                break;
            case 5:
  
                printf("Tam biet! Dang thoat chuong trinh...\n");
                break;
            default:
    
                printf("=> LOI: Lua chon khong hop le. Vui long chon lai tu 1 den 5.\n");
                break;
        }

    } while (select != 5); 

    return 0;
}


