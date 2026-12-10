#include <stdio.h>
int main(void);
double w, h;
scanf("%lf %lf", &w, &h)
printf("phan loai bmi");
double bmi = w /((h/100)*(h/100));
if (bmi < 18.5) 
return "UNDERWEIGHT";
else if (bmi < 25) 
return "NORMAL";
else if (bmi < 30) 
return "OVERWEIGHT";
else if (bmi >= 30)
return "OBESE";
return 0;






