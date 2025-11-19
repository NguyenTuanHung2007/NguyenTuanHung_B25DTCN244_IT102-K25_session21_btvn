#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Book{
    char title[100];
    char author[50];
    float price;
};

int main(){
    struct Book books[50];
    int count = 3;
    for(int i = 0; i < count; i++){
        printf("Title: ");
        fgets(books[i].title, 100, stdin);
        books[i].title[strcspn(books[i].title, "\n")] = '\0';

        printf("Author: ");
        fgets(books[i].author, 50, stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Price: ");
        scanf("%f", &books[i].price);
        getchar();
    }
    for (int i = 0; i < count; i++) {
        printf("%s | %s | %.2f\n", books[i].title, books[i].author, books[i].price);
    }
}