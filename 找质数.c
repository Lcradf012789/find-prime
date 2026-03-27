#include <stdio.h>
#include <stdlib.h>

void sieve_of_eratosthenes(int n, int** primes, int* count) {
    if (n <= 2) {
        *count = 0;
        *primes = NULL;
        return;
    }
    int* is_prime = (int*)malloc(n * sizeof(int));
    if (is_prime == NULL) {
        printf("内存分配失败\n");
        exit(1);
    }
    for (int i = 0; i < n; i++) {
        is_prime[i] = 1;
    }
    is_prime[0] = is_prime[1] = 0;
    for (int i = 2; i * i < n; i++) {
        if (is_prime[i]) {
            for (int j = i * i; j < n; j += i) {
                is_prime[j] = 0;
            }
        }
    }
    *count = 0;
    for (int i = 2; i < n; i++) {
        if (is_prime[i]) (*count)++;
    }
    *primes = (int*)malloc((*count) * sizeof(int));
    if (*primes == NULL) {
        printf("内存分配失败\n");
        free(is_prime);
        exit(1);
    }
    int idx = 0;
    for (int i = 2; i < n; i++) {
        if (is_prime[i]) {
            (*primes)[idx++] = i;
        }
    }
    free(is_prime);
}

int main() {
    int max_num;
    printf("请输入一个数字：");
    scanf("%d", &max_num);
    int* primes;
    int count;
    sieve_of_eratosthenes(max_num, &primes, &count);
    printf("小于%d的所有质数：\n", max_num);
    for (int i = 0; i < count; i++) {
        printf("%d ", primes[i]);
    }
    printf("\n");
    free(primes);
    return 0;
}