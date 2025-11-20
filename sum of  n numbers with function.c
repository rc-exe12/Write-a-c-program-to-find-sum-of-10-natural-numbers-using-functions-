#include<stdio.h>
int sum_n(int );
int main(){
    int n,sum;
    printf("Enter N positive integer: ");
    scanf("%d",&n);
    sum=sum_n(n);
    printf("Sum of first %d positive integers is: %d\n",n,sum);

    return 0;

}
int sum_n(int x){
    int i,s=0;
    for(i=1;i<=x;i++){
        s=s+i;
    }
    return s;
}