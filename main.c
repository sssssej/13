#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char *pc = NULL;
    int i = 0;

    // 동적 메모리 할당
    pc = (char*)malloc(100 * sizeof(char));

    // 메모리 할당 오류 확인
    if (pc == NULL) {
        printf("메모리 할당 오류\n");
        exit(1);
    }

    // a부터 z까지 저장
    for (i = 0; i < 26; i++) {
        pc[i] = 'a' + i;
    }

    // 문자열의 끝 표시
    pc[i] = '\0';

    // 출력
    printf("%s\n", pc);

    // 메모리 반납
    free(pc);

    return 0;
}