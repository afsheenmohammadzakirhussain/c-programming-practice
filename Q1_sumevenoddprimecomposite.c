#include <stdio.h>
int in_range(int n) {
    return n >= -100 && n <= 100;}
int main(){
    int x,y,z,i;
    printf("Enter 3 nos between -100 to 100 with space ");
    int n=scanf("%d%d%d",&x,&y,&z) ;
    if (n==3 && in_range(x) && in_range(y) && in_range(z)){
        int sum=x+y+z;
        printf("The sum is %s\n", sum%2==0 ? "even" : "odd");
        if (sum<2){
            printf("The sum is neither prime nor composite");
            return 0;}
        for(i=(sum-1);i>1&& sum%i!=0;i--);
        printf("The sum is %s", i>1 ? "composite" : "prime");}
    else{
        printf("number not entered between -100 and 100");}
}
