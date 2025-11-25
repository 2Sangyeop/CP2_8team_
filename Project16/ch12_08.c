#include <stdio.h>

// --- 함수 선언 ---
void getname(char* filename, const char* msg);    // 파일명 입력
FILE* openfile(const char* filename);             // 파일 열기
int compare(FILE* fp1, FILE* fp2);                // 파일 비교

int main() {
    char file1[100], file2[100];
    FILE* fp1, * fp2;
    int result;

    // 파일 이름 입력
    getname(file1, "원본 파일? ");
    getname(file2, "타겟 파일? ");

    // 파일 열기
    fp1 = openfile(file1);
    fp2 = openfile(file2);

    if (!fp1 || !fp2) {
        printf("파일을 열 수 없습니다.\n");
        return 1;
    }

    // 파일 비교
    result = compare(fp1, fp2);

    // 결과 출력
    if (result)
        printf("두 파일이 같습니다.\n");
    else
        printf("두 파일이 다릅니다.\n");

    fclose(fp1);
    fclose(fp2);
    return 0;
}

// 파일명 입력 함수
void getname(char* filename, const char* msg) {
    printf("%s", msg);
    scanf("%s", filename);
}

// 파일 열기 함수
FILE* openfile(const char* filename) {
    return fopen(filename, "r"); // 읽기 모드로 열기
}

// 비교 함수
int compare(FILE* fp1, FILE* fp2) {
    int ch1, ch2;

    while (1) {
        ch1 = fgetc(fp1);  // fp1에서 한 글자 읽기
        ch2 = fgetc(fp2);  // fp2에서 한 글자 읽기

        if (ch1 != ch2)
            return 0;      // 한 글자라도 다르면 "다름"

        if (ch1 == EOF)
            break;         // 둘 다 끝까지 같으면 "같음"
    }

    return 1;
}