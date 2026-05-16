//
// Created by Drilldrop on 23/10/2025.
//
#include <iostream>

// int apple(int a, int b, int c);

int main() {
    int a = 5;
    int b = 7;
    int c = 8;
    int j = b + a;

    c = j + a;

    printf("%d\n", j);
    printf("%d\n", c);
}

int apple(int a, int b, int c) {
    int sum = 0;
    for (int i = 1; i <= 5; i++) {
        sum = sum + a + b + c;
        printf("sum = %d\n", sum);
    }
    return sum;
}
