#include<stdio.h>
int main(){
    int first[10][10],i,j,r,c,zero=0,total=0;
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
            if(first[i][j]==0){
                zero++;
            }
        }
    }
    total=r*c;
    printf("Zero Elements = %d\n",zero);
    printf("Total Elements = %d\n",total);
    if(zero > total/2){
        printf("Sparse matrix");
    }else{
        printf("Not sparse matrix");
    }
}
