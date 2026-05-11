#include <stdio.h>
int Sum(int n){
    if(n==1){
        return 1;
    }
    else{
        return n+Sum(n-1);
    }

}
void main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int sum = Sum(n);
    printf("%d",sum);
}