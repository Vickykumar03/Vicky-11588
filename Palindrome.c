#include <stdio.h>
int main(){
    int n,org,rev=0;
    scanf("%d",&n);
    org=n;
    while(n!=0){
        int p=n%10;
        rev=rev*10+p;
        n/=10;
    }
    if(rev==org){
        printf("The given number %d is Palindrome",org);
    }
    else{
         printf("The given number %d is not Palindrome",org);
    }
    return 0;
}