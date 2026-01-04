#include<stdio.h>
int main(){
    int a ,b;
    printf("enter initial ammount:");
    scanf("%d",& a);
 
 

    for(int i=1;i<=10;i+=1){
        printf("\nwithdrawl amt:");
           scanf("%d",&b);
        a-=b;
        if(a<b){
            printf("insufficiant balance! transaction failed");
            break;
        }
       
    }
        printf("remaining balance=%d",a);

    return 0;


}