#include <stdio.h>
int main(){
    int x,y,z,i;
    printf("Enter 3 nos");
    scanf("%d%d%d",&x,&y,&z) ;
    int sum=x+y+z;
    if(sum%2==0){
        printf("The sum is even\n");
    }
    else{
        printf("The sum is odd\n");
    }
    if(sum<2){
        printf("The sum is neither prime nor composite");
        return 0;
    }
    for(i=(sum-1);i>1;i--){
        if(sum%i==0){
            printf("The sum is composite");
            return 0;
        }
    }
    printf("The sum is prime");
}
