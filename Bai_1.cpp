#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Car{
    char model[50];
    int year;
    float price;
};

int main(){
    int length = 100;
    struct Car myCar = {"M2025", 2030, 36000};
    struct Car *cars = (Car*) malloc(sizeof(Car) * length);
    if (cars = NULL) {
        printf("Khong du bo nho\n");
    }
    else {
        printf("Tao mang thanh cong\n");
    }
    printf("Nhap mau xe: ");
    fgets(myCar.model, 50, stdin);
    myCar.model[strcspn(myCar.model,"\n")] = 0;

    printf("Nhap nam san xuat: ");
    scanf("%d", &myCar.year);
    getchar();

    printf("Nhap gia: ");
    scanf("%f", &myCar.price);
    getchar();

    printf("****THONG TIN XE****\n");
    printf("Model: %s | Nam san xuat: %d | Gia: %.2f", myCar.model, myCar.year, myCar.price);

}