#include<stdio.h>
//Power je vabe C program a Lekhita Hoy {pow(x,y)}!
int main(){


    int i,p;
    printf("Enter i : ");
    scanf("%d",&i);

    printf("Enter p : ");
    scanf("%d",&p);

///power ta double type er value return korba tai (double type dita hoba) !

    double result = pow(i,p);

    printf("The answear : %.2lf\n",result);

    return 0;

}