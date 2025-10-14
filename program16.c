////////////////////////////////////////////////////
//
//Required Header files
//
////////////////////////////////////////////////////



#include<stdio.h>        // for Input Output
#include<stdbool.h>      //for bool datatype
///////////////////////////////////////////////////
//
//Function Name :CheckEvenOdd
//Description:   it is used to check even or odd
//input:         Integer
//Output:        boolen
//Author:        harshada anil patil
//Date:          10/
//
////////////////////////////////////////////////////

bool CheckEvenOdd(int iNo)
{
  int iRem =0;

  iRem = iNo % 2;
  if(iRem == 0)
  {return true;}

  else
  {return false;}
}
////////////////////////////////////////////////////
//
//entry point function
  int main()
{

 int ivalue = 0 ;
 bool bRet = false;

 printf("Enter the number:");
 scanf("%d",&ivalue);

  bRet = CheckEvenOdd(ivalue);

  if(bRet == true)
  {printf("%d is Even number\n",ivalue);}

  else
  {printf("%d is Odd number\n",ivalue); }
      
    return 0;
}