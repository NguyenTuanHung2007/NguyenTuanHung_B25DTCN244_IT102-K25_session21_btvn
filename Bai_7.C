#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char name[100];
    char author[100];
    float price;
    char category[50];
} Book;

void inputBooks(Book books[], int *n) {
    printf("Nhap so luong sach: ");
    scanf("%d", n);
    getchar();

    for (int i = 0; i < *n; i++) {
        printf("\nNhap thong tin sach thu %d:\n", i + 1);

        printf("Ma sach: ");
        scanf("%d", &books[i].id);
        getchar();

        printf("Ten sach: ");
        fgets(books[i].name, 100, stdin);
        books[i].name[strcspn(books[i].name, "\n")] = '\0';

        printf("Tac gia: ");
        fgets(books[i].author, 100, stdin);
        books[i].author[strcspn(books[i].author, "\n")] = '\0';

        printf("Gia tien: ");
        scanf("%f", &books[i].price);
        getchar();

        printf("The loai: ");
        fgets(books[i].category, 50, stdin);
        books[i].category[strcspn(books[i].category, "\n")] = '\0';
    }
}

void printBooks(Book books[], int n) {
    printf("\n***** DANH SACH SACH *****\n");
    for (int i = 0; i < n; i++) {
        printf("%d. ID: %d | Ten: %s | Tac Gia: %s | Gia: %.0f | The loai: %s\n", i + 1, books[i].id, books[i].name, books[i].author, books[i].price, books[i].category);
    }
}

void addBookAtPosition(Book books[], int *n) {
    int pos;
    printf("Nhap vi tri can them (0 -> %d): ", *n);
    scanf("%d", &pos);
    getchar();

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        books[i] = books[i - 1];
    }

    printf("\nNhap thong tin sach moi:\n");

    printf("Ma sach: ");
    scanf("%d", &books[pos].id);
    getchar();

    printf("Ten sach: ");
    fgets(books[pos].name, 100, stdin);
    books[pos].name[strcspn(books[pos].name, "\n")] = '\0';

    printf("Tac gia: ");
    fgets(books[pos].author, 100, stdin);
    books[pos].author[strcspn(books[pos].author, "\n")] = '\0';

    printf("Gia tien: ");
    scanf("%f", &books[pos].price);
    getchar();

    printf("The loai: ");
    fgets(books[pos].category, 50, stdin);
    books[pos].category[strcspn(books[pos].category, "\n")] = '\0';

    (*n)++;
}

void deleteBookById(Book books[], int *n) {
    int id;
    printf("Nhap ma sach can xoa: ");
    scanf("%d", &id);

    int index = -1;
    for (int i = 0; i < *n; i++) {
        if (books[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        printf("Khong tim thay ma sach!\n");
        return;
    }

    for (int i = index; i < *n - 1; i++) {
        books[i] = books[i + 1];
    }

    (*n)--;
    printf("Da xoa!\n");
}

void updateBookById(Book books[], int n) {
    int id;
    printf("Nhap ma sach can cap nhat: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < n; i++) {
        if (books[i].id == id) {
            printf("\nNhap thong tin moi:\n");

            printf("Ten sach: ");
            fgets(books[i].name, 100, stdin);
            books[i].name[strcspn(books[i].name, "\n")] = '\0';

            printf("Tac gia: ");
            fgets(books[i].author, 100, stdin);
            books[i].author[strcspn(books[i].author, "\n")] = '\0';

            printf("Gia tien: ");
            scanf("%f", &books[i].price);
            getchar();

            printf("The loai: ");
            fgets(books[i].category, 50, stdin);
            books[i].category[strcspn(books[i].category, "\n")] = '\0';

            printf("Cap nhat thanh cong!\n");
            return;
        }
    }

    printf("Khong tim thay ma sach!\n");
}

void sortPriceAsc(Book books[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (books[i].price > books[j].price) {
                Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
}

void sortPriceDesc(Book books[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (books[i].price < books[j].price) {
                Book temp = books[i];
                books[i] = books[j];
                books[j] = temp;
            }
        }
    }
}

void searchByName(Book books[], int n) {
    char key[100];
    getchar();
    printf("Nhap ten sach can tim: ");
    fgets(key, 100, stdin);
    key[strcspn(key, "\n")] = '\0';

    for (int i = 0; i < n; i++) {
        if (strcmp(books[i].name, key) == 0) {
            printf("Tim thay: ID=%d | Tac gia=%s | Gia=%.0f | The loai=%s\n", books[i].id, books[i].author, books[i].price, books[i].category);
            return;
        }
    }
    printf("Khong tim thay!\n");
}

int main() {
    Book books[100];
    int n = 0;
    int choice;

    while (1) {
        printf("\n******* MENU *******\n");
        printf("1. Nhap danh sach sach\n");
        printf("2. Hien thi\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma sach\n");
        printf("5. Cap nhat thong tin sach\n");
        printf("6. Sap xep theo gia\n");
        printf("7. Tim kiem sach theo ten\n");
        printf("8. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        if (choice != 1 && choice != 8 && n == 0) {
            printf("\nBan chua nhap danh sach sach!\n");
            printf("Vui long chon 1 de nhap truoc.\n");
            continue;
        }

        switch (choice) {
            case 1: 
                inputBooks(books, &n); 
                break;
            case 2: 
                printBooks(books, n); 
                break;
            case 3: 
                addBookAtPosition(books, &n); 
                break;
            case 4: 
                deleteBookById(books, &n); 
                break;
            case 5: 
                updateBookById(books, n); 
                break;
            case 6: {
                int op;
                printf("1. Tang dan\n2. Giam dan\nChon: ");
                scanf("%d", &op);
                if (op == 1) sortPriceAsc(books, n);
                else sortPriceDesc(books, n);
                break;
            }
            case 7: 
                searchByName(books, n); 
                break;
            case 8: 
                return 0;
            default: printf("Lua chon khong hop le!\n");
        }
    }
}
