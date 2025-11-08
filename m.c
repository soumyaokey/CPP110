#include <stdio.h>

int main(){

    char x[20]="kaushik";
    //char x[15]="kaushik";
    //char x[15]="kaushik";
    //char x[15]="kaushik";
    char y [15]="koush";

    int i=0;
    while(x[i]!='\0'){
        y[i]=x[i];
        i++;
    }
    printf("%s",x[i]==y[i]? "same":"different");
    return 0;
}