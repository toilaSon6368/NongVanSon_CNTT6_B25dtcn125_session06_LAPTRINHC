#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
int main() {
    int num1, num2, num3;
    int choice;          

    int flag = 0; 
    do {
        printf(" MENU CHUC NANG \n");
        printf("1. Nhap 3 so nguyen\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("------------------------\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        if ((choice >= 2 && choice <= 5) && flag == 0) {
            printf("\n=> LOI: Vui long nhap 3 so truoc (chon chuc nang 1)!\n");

        } else {
            
            switch (choice) {
                case 1: 
                    printf("Nhap so thu nhat: ");
                    scanf("%d", &num1);
                    printf("Nhap so thu hai: ");
                    scanf("%d", &num2);
                    printf("Nhap so thu ba: ");
                    scanf("%d", &num3);
                    
                    flag = 1; 
                    
                    printf("=> Ban da nhap 3 so: %d, %d, %d\n", num1, num2, num3);
                    break;
                case 2: 
                    printf("=> Tong: %d + %d + %d = %d\n", num1, num2, num3, num1 + num2 + num3);
                    break;

                case 3: 
                {                   
                    float average = (float)(num1 + num2 + num3) / 3.0;
                    printf("=> Trung binh cong: %.2f\n", average);
                    break;
                }

                case 4: 
                {
                    int min = num1; 
                    if (num2 < min) { 
                        min = num2;
                    }
                    if (num3 < min) { 
                        min = num3;
                    }
                    printf("=> So nho nhat la: %d\n", min);
                    break;
                }
                case 5: 
                {
                    int max = num1; 
                    if (num2 > max) { 
                        max = num2;
                    }
                    if (num3 > max) { 
                        max = num3;
                    }
                    printf("=> So lon nhat la: %d\n", max);
                    break;
                }
                case 6: 
                    printf("Tam biet! Dang thoat chuong trinh...\n");
                    break;
                default: 
                    printf("=> LOI: Lua chon khong hop le. Vui long chon tu 1 den 6.\n");
                    break;
            } 
        } 
    } while (choice != 6);

    return 0;
}


