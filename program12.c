/*
 START
      Accept number and store as no
      Divide no by 2
      if the remainder is 0
         then display as Even
    otherwise
         display as odd
STOP
*/
#include<stdio.h>

void CheckEvenOdd(int iNo)
{
  int iRem =0;

  iRem = iNo % 2;
  if(iRem == 0)
  {
    printf("it is Even number\n");
  }

  else
  {
    printf("it is Odd number\n");
  }
}

    int main()
{

 int ivalue = 0 ;

 printf("Enter the number:");
 scanf("%d",&ivalue);

 CheckEvenOdd(ivalue);
      


    return 0;
}