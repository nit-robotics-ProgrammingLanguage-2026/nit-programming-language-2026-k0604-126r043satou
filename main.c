#include <stdio.h>

int main(void)
{
    int upper_bound;
    if (scanf("%d", &upper_bound) != 1) {
        return 0;
    }

    if (upper_bound < 0) {
        printf("NG");
        return 0;
    }

    long long total = 0;
        // 1?????????????????
    for (long long current_number = 1; current_number <= upper_bound; current_number++) {
        // 3???5????????????????
        if (current_number % 3 == 0 || current_number % 5 == 0) {
            continue;
        }
        total += current_number;
    }

    printf("%lld", total);
    return 0;
}
