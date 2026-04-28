#include<stdio.h>
#include<math.h>

/*Ekhna ai Math Header file er kaj kora jabe but 
 # (sine/ er eakhena mane change korta hoba)
1.abs()
2.sqrt()
3.pow()
4.log()
5.log10()
6.exp()
7.sin()
8.cos()
9.tan()
*/

int main(){
    double x;

    printf("Enter x : ");
    scanf("%lf",&x);


    double result = sin(x);

    printf("sin(%.2lf) = %.2lf\n",x,result);
    return 0;
}