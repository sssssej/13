#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Book {
    int number;
    char title[50];
};

int main(void) {
    int i;
    struct Book **bookshelf;

    // 3개의 Book 구조체 포인터 동적 할당
    bookshelf = (struct Book**)malloc(3 * sizeof(struct Book*));

    if (bookshelf == NULL) {
        printf("메모리 할당 오류\n");
        return 1;
    }

    // 각 책장에 Book 구조체 10개씩 동적 할당
    for (i = 0; i < 3; i++) {
        bookshelf[i] = (struct Book*)malloc(10 * sizeof(struct Book));

        if (bookshelf[i] == NULL) {
            printf("메모리 할당 오류\n");

            // 이미 할당된 메모리 반납
            while (i > 0) {
                free(bookshelf[--i]);
            }

            free(bookshelf);
            return 1;
        }
    }

    // (1, 3) 위치의 책 정보 저장
    bookshelf[1][3].number = 5;
    strcpy(bookshelf[1][3].title, "C++ Programming");

    // (2, 4) 위치의 책 정보 저장
    (bookshelf[2] + 4)->number = 3;
    strcpy((bookshelf[2] + 4)->title, "Communications Theory");

    // 책 정보 출력
    printf("book (1,3) : %i, %s\n",
        (bookshelf[1] + 3)->number,
        (bookshelf[1] + 3)->title);

    printf("book (2,4) : %i, %s\n",
        bookshelf[2][4].number,
        bookshelf[2][4].title);

    // 동적 메모리 반납
    for (i = 0; i < 3; i++) {
        free(bookshelf[i]);
    }

    free(bookshelf);

    return 0;
}