#include <stdio.h>
int main() {
int a,res;
printf("Enter the number:");
scanf("%d",&a);
for(int i=1;i<=10;i++){
    res=a*i;
    printf("%d\n",res);
}

    return 0;
}
