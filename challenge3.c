#include <stdio.h>
#include<math.h>
int main (){
    int n,N;
    int premier,D;
    printf("entrer le nombre n : ");
    scanf("%d",&n);
    printf("Les nombres premiers de 1 a %d sont :\n", n);
 
for (N=2;N<=n;N++) {  
premier=1;
for (D = 2; D <= sqrt(N); D++) {
if (N % D == 0){
premier=0;
break;
}
}
if (premier==1){ 
 printf("%d ", N);

}
}
 printf("\n");
    return 0;
}