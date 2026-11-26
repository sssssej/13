
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Book {
    int number;
    char title[30];
};

int main(void) {
    struct Book *p;

    // Book 구조체 2개 동적 할당
    p = (struct Book*)malloc(2 * sizeof(struct Book));

    // 메모리 할당 오류 확인
    if (p == NULL) {
        printf("메모리 할당 오류\n");
        return 1;
    }

    // 첫 번째 책 정보 저장
    p->number = 1;
    strcpy(p->title, "C Programming");

    // 두 번째 책 정보 저장
    (p + 1)->number = 2;
    strcpy((p + 1)->title, "Electronics");

    // 책 정보 출력
    printf("Book 1: %d, %s\n", p->number, p->title);
    printf("Book 2: %d, %s\n", (p + 1)->number, (p + 1)->title);

    // 동적 메모리 반납
    free(p);

    return 0;
}
