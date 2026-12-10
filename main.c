
#include <stdio.h>

int main() {
    int k;
    long long tien = 0;

    scanf("%d", &k);

    if (k > 400) {
        tien += 2927LL * (k - 400);
        k = 400;
    }
    if (k > 300) {
        tien += 2834LL * (k - 300);
        k = 300;
    }
    if (k > 200) {
        tien += 2536LL * (k - 200);
        k = 200;
    }
    if (k > 100) {
        tien += 2014LL * (k - 100);
        k = 100;
    }
    if (k > 50) {
        tien += 1734LL * (k - 50);
        k = 50;
    }

    tien += 1678LL * k;

    printf("%lld\n", tien);

    return 0;
}
