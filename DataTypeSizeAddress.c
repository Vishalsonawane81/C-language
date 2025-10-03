#include<stdio.h>

int main()
{
   char cvalue ='s';
   int ivalue =11;
   float fvalue =90.78f;
   double dvalue =98.56894;

   printf("%c\n",cvalue);
   printf("%d\n",ivalue);
   printf("%f\n",fvalue);
   printf("%lf\n",dvalue);

            printf("Size of character is:%d\n",sizeof(cvalue));
            printf("Size of integer is:%d\n",sizeof(ivalue));
            printf("Size of float is:%d\n",sizeof(fvalue));
            printf("Size of double is:%d\n",sizeof(dvalue));

     printf("Address of cvalue is: %lu\n", &cvalue);
     printf("Address of cvalue is: %lu\n", &ivalue);
     printf("Address of cvalue is: %lu\n", &fvalue);
     printf("Address of cvalue is: %lu\n", &dvalue);


        


    return 0;
}