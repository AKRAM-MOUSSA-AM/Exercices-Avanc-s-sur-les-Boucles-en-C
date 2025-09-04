#include<stdio.h> 
int main() {
int n,N,inverse=0;
printf("entrer le nombre ");
scanf("%d",&n);
N=n;
do{
    inverse=(inverse*10)+(n%10);
    n=n/10;
}while (n!=0);

printf("l'enverse de nombre %d est : %d",N,inverse);
}


