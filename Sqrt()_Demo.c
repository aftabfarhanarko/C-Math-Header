#include<stdio.h>

//Sqrt Root Je Vabe Kora C program a kora

int main(){
    int i;
    printf("Enter a value : ");
    scanf("%d",&i);
//double ("%lf")
    double  result = sqrt(i);

    printf("The Sqrt Value : %.3lf\n",result);
    return 0;
}