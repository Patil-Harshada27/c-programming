
#include<stdio.h>
#include<stdbool.h>

bool CheckEvenOdd(int iNo)
{
  
  return ((iNo%2) == 0);
  
}

  int main()
{

 int ivalue = 0 ;
 bool bRet = false;

 printf("Enter the number:");
 scanf("%d",&ivalue);

  bRet = CheckEvenOdd(ivalue);

  if(bRet == true)
  {
    printf("%d is Even number\n",ivalue);
  }
  else{
     printf("%d is Odd number\n",ivalue);
  }
      
    return 0;
}