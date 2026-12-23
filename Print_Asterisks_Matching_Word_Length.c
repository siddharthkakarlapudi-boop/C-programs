#include <stdio.h>
#include <string.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char word[1000];
    scanf("%s", word);

    //===== Declare Local Variables / Functions here if required =====

int i;
    //===== Write Your Logic Here =====
int length = strlen(word);
for(i=1;i<=length; i++){
    printf("*");
}

}