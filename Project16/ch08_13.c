/*8-13 
크기가 같은 2개의 정수형 배열을 매개변수로 전달받아 두 배열의 원소들의 값을 맞바꾸는 swap_array 함수를 작성하시오. 
swap_array 함수를 이용해서 크기가 10인 두 배열의 값을 맞바꾸는 프로그램을 작서아시오. 배열의 초기값은 마음대로 정해도 된다.*/

#include <stdio.h>

void swap_array(int arr1[], int arr2[], int size);   // 함수 선언
void print_array(const char* name, int arr[], int size);

int main() {
    int A[10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    int B[10] = { 10, 20, 30, 40, 50, 60, 70, 80, 90, 100 };

    print_array("a(배열)", A, 10);
    print_array("b(배열)", B, 10);

    printf("<<swap_array 호출 후>>\n");

    swap_array(A, B, 10);

    print_array("a(배열)", A, 10);
    print_array("b(배열)", B, 10);

    return 0;
}

// 배열 두 개를 교환하는 함수
void swap_array(int arr1[], int arr2[], int size) {
    for (int i = 0; i < size; i++) {
        int temp = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = temp;
    }
}

// 배열 출력 함수
void print_array(const char* name, int arr[], int size) {
    printf("%s: ", name);
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
