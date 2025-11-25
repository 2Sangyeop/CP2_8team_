#include <stdio.h>
#include <ctype.h>

void getname(char* name);
FILE* openfile(const char* name);
void printlower(FILE* fp);

int main() {
    char filename[100];
    FILE* fp;

    getname(filename);      // 파일명 입력
    fp = openfile(filename);  // 파일 열기

    if (fp == NULL) {
        printf("파일을 열 수 없습니다.\n");
        return 1;
    }

    printlower(fp);         // 파일 내용 소문자로 출력

    fclose(fp);
    return 0;
}

// 파일명 입력
void getname(char* name) {
    printf("파일명? ");
    scanf("%s", name);
}

// 파일 여는 함수
FILE* openfile(const char* name) {
    return fopen(name, "r");
}

// 파일 내용을 소문자로 변환해서 출력
void printlower(FILE* fp) {
    int ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(tolower(ch));
    }
}
