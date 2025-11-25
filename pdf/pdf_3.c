#include <stdio.h>


void printSequence(int n) {
    int a = 1;   // 첫 항
    printf("%d ", a);

    for (int i = 2; i <= n; i++) {
        a = a + (i - 1);
        printf("%d ", a);
    }
}

int getInput() {
    int n;
    printf("출력할 항의 개수 입력: ");
    scanf_s("%d", &n);
    return n;
}

int main() {
    int n = getInput();

    if (n >= 1) {
        printSequence(n);
    }
    else {
        printf("1 이상의 정수를 입력하세요.\n");
    }

    return 0;
}