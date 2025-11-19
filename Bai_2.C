#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Student{
    char name[50];
    int age;
    float grade;
};

int main(){
    struct Student student1;
    printf("Nhap ten sinh vien: ");
    fgets(student1.name, 50, stdin);
    student1.name[strcspn(student1.name,"\n")] = 0;

    printf("Nhap tuoi sinh vien: ");
    scanf("%d", &student1.age);
    getchar();

    printf("Nhap diem sinh vien: ");
    scanf("%f", &student1.grade);
    getchar();

    printf("****THONG TIN SINH VIEN****\n");
    printf("Name: %s | Age: %d | Grade: %.2f", student1.name, student1.age, student1.grade);

}