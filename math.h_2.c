#include<stdio.h>

//round()=round figar diba jmn(5.41=5 diba) are (5.53=6 diba)
//trunc()5.331=jodi tick theola khali=5 diba
//ceil()jodi 6.32 tick theola = 7 hoya jabe (6.16 = 7diba)
//floor()jodi 6.99 o tick theola = 6 diba (6.99=6diba)

int main(){
    double x;
    printf("enter round number : ");
    scanf("%lf",&x);

    double result = round(x);

    printf("Round  : %.2lf",result);



}


