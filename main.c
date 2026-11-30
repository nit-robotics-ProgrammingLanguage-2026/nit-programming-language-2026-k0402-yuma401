#include <stdio.h>

int main(void) {
    /* 課題0402 */
    double d;           //入力
    double result;      //結果

    scanf("%lf", &d);   //入力
    result = d * 1.08;  //1.08倍する
    printf("%.2f\n", result);  //結果を出力

    return 0;
}