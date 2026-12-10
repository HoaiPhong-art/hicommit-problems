#include <stdio.h>
int main(void);
double w, h;
scanf("%lf %lf", &w, &h)
printf("%s\n", phan_loai_bmi(w, h));
double bmi = w /((h/100)*(h/100));
if (bmi < 18.5) 
return "UNDERWEIGHT";
else if (bmi < 25.0) 
return "NORMAL";
else if (bmi < 30.0) 
return "OVERWEIGHT";
else 
return "OBESE";
return 0;






