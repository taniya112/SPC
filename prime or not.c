#include<stdio.h>
int main()
{
    int n;
    scanf("%d" , &n);
    while(n>0)
    {
        
        for(int i=2; i<=7 ; i++)
    {
        if((n%(2-7) != 0 && n%1 ==0) || n%n == 0  )
       {
        printf("prime number");
        break;
       }
    
       else(n % (2-7) == 0 && n%1 == 0 )
       {
        printf("0");
        break;
       }
    }
       

    
    }
    return 0;
}