#include<stdio.h>
int main(){
    int L;
    int i,j,k;
    printf("voullez entrer L: ");
   scanf("%d",&L);
for(i=1;i<=L;i++){
    for(j=1;j<=L-i;j++){

        printf("   ");
    }
        for (k = 1; k <= (2 * i - 1); k++) {
            printf(" * ");
}
    printf("\n");    
    
    }
}
