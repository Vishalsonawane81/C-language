#include <stdio.h>

int Additon(int no1,int no2)
{
    int isum=0;
    isum=no1+no2;
    return isum;
}

int main(){
    int ivalue1=0, ivalue2=0,ians=0;

    printf("Enter first number:\n");
    scanf("%d",&ivalue1);

    printf("Enter Second number:\n");
    scanf("%d",&ivalue2);

    ians = Additon(ivalue1,ivalue2);
    printf("addition is : %d\n",ians);
     return 0;

}