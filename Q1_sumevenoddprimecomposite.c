#include <stdio.h>
int main(){
    int x,y,z,i;
    printf("Enter 3 nos");
    scanf("%d%d%d",&x,&y,&z) ;
    int sum=x+y+z;
    printf("The sum is %s\n", sum%2==0 ? "even" : "odd");
    if (sum<2){
        printf("The sum is neither prime nor composite");
        return 0;}
    for(i=(sum-1);i>1&& sum%i!=0;i--);
    printf("The sum is %s", i>1 ? "composite" : "prime"); 
}
