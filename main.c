#include <stdio.h>

  int main () {
     double d;
    int tien;
    scanf("%lf",&d);
    if(d<=1){
      tien=d*15000;
    }
    else if(d<=5){
      tien=1*15000+(d-1)*13000;
    
    }
    else{
      tien= 1*15000+4*13000+(d-5)*11000;
    }
    printf("%d\n", tien);
    return 0;
  }