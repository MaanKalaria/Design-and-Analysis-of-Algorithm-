#include <stdio.h>
int Fact(int n){
    if(n==1){
        return 1;
    }
    else{
        return n*Fact(n-1);
    }

}
void main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int fact = Fact(n);
    printf("%d",fact);
}