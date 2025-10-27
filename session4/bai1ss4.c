#include <stdio.h>

int main() {
    int munber_01 ;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &munber_01);

    if (munber_01 > 0) {
        printf("So vua nhap la so duong\n");
    } else if (munber_01 < 0) {
        printf("So vua nhap la so am\n");
    } else {
        printf("So vua nhap la so 0\n");
    }

    return 0;
}

