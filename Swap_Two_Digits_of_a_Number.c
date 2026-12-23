#include <stdio.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    int x;
    scanf("%d", &x);

    //===== Declare Local Variables / Functions here if required =====
int digit1,digit2,result;

    //===== Write Your Logic Here =====
digit1 = x % 10;
digit2 = x / 10;
result = digit1 * 10 + digit2;

printf("%.2d",result);

}