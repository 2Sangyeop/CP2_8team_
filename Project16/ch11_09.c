/*11-9 영화제목을 저장하는 문자열 배열이 잇을 때 문자열 배열을 qsort함수를 이용해서 오름차순으로 정렬하는 프로그램을 작성하시오. 
문자열 배열은 크기가 5이며 영화제목을 미리 초기화 해두고 이용한다*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp(const void* a, const void* b);
void print(const char* arr[], int size);
void sort(char* arr[], int size);

int main() {
    char* movies[5] = {
        "Interstellar",
        "The Matrix",
        "Inception",
        "Avatar",
        "Parasite"
    };

    int size = 5;

    printf("=== 정렬 전 영화 제목 ===\n");
    print(movies, size);

    sort(movies, size);

    printf("\n=== 오름차순 정렬 후 영화 제목 ===\n");
    print(movies, size);

    return 0;
}


// 비교 함수
int cmp(const void* a, const void* b) {
    const char* strA = *(const char**)a;
    const char* strB = *(const char**)b;
    return strcmp(strA, strB);
}

// 출력 함수
void print(const char* arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%s\n", arr[i]);
    }
}

// 정렬 함수
void sort(char* arr[], int size) {
    qsort(arr, size, sizeof(char*), cmp);
}