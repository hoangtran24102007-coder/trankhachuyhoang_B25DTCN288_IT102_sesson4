#include <stdio.h>

int main() {
    int munber_01, munber_02;
    int sum ;
    long momney ;

    printf("Nhap chi so cu: ");
    scanf("%d", &munber_01);

    printf("Nhap chi so moi: ");
    scanf("%d", &munber_02);

    if (munber_02 < munber_01) {
        printf("Chi so moi phai lon hon chi so cu!\n");
        return 0;
    }

    sum = munber_02 - munber_01;

    if (sum < 50)
        momney = sum * 10000;
    else if (sum < 100)
        momney = sum * 15000;
    else if (sum < 150)
        momney = sum * 20000;
    else if (sum < 200)
        momney = sum * 25000;
    else
        momney = sum * 30000;

    printf("\nSo dien tieu thu: %d kWh\n", sum);
    printf("Tien dien phai tra: %ld VND\n", momney );

    return 0;
}

