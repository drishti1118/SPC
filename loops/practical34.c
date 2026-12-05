#include <stdio.h>
int main()
{
    int n,i,in,out,Peakoccupancy=0,finaloccupnacy=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        scanf("%d %d",&out,&in);
        finaloccupnacy = finaloccupnacy-out+in;
        if(finaloccupnacy > Peakoccupancy){
            Peakoccupancy = finaloccupnacy;
        }
    }
    printf("%d %d",Peakoccupancy,finaloccupnacy);
}
