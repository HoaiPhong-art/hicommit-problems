#include <stdio.h>

int main() {

    int n, i, gt = 1;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        gt = gt * i;
    }
    printf("%d\n", gt);

    



  
  return 0;
}