/*7-9 
1~12월의 핸드폰 요금을 배열에 저장하고 화면에 막대 그래프로 출력하는 프로그램을 작성하시오.
12개월의 핸드폰 요금이 들어있는 배열을 특정 값으로 초기화해서 사용하고 핸드폰 요금 2000원당 '*'를 하나씩 막대 그래프로 출력한다*/

#include <stdio.h>

void printGraph(int fees[], int size);   

int main() {
    int phoneFee[12] = {
        32000, 28000, 45000, 51000,
        30000, 27000, 50000, 43000,
        39000, 42000, 46000, 38000
    };

    printGraph(phoneFee, 12);

    return 0;
}

void printGraph(int fees[], int size) {
    for (int i = 0; i < size; i++) {
        int count = fees[i] / 2000;

        // 월과 요금 출력
        printf("%2d월 %5d ", i + 1, fees[i]);

        // 막대 그래프 출력
        for (int j = 0; j < count; j++) {
            printf("*");
        }
        printf("\n");
    }
}
