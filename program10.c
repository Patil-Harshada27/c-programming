/*
step1:understand the problem statement
step2:write the algorithm
step3:decide the programing lanuage
step4:write the program
step5:test the program

*/

/*
 Algorithm
 START
      accept frist number as no1
      accept second number as no2
      if the input is negative then convert it into positive
      perfrom addition of no1 & no2
      display aadition on screen


STOP

*/

/////////////////////////////////////////////////////////
//
//Required Header files
//
////////////////////////////////////////////////////////
#include<stdio.h>

/////////////////////////////////////////////////////////
//
//  Function Name: AdditionTwoNumbers
//  Description :  It is used to perform addition
//  Input:         Float,Float
//  Output:        Float
//  Author:        Harshada Anil Patil
//  Date:          09/10/2025
//
////////////////////////////////////////////////////////

float AdditionTwoNumbers(float fNo1 ,float fNo2)
{
   float fsum = 0;

   if (fNo1 <0.0f)
   {
      fNo1 = -fNo1;
   }

    if (fNo2 <0.0f)
   {
      fNo2 = -fNo2;
   }
   

   fsum = fNo1+ fNo2;      // business logic 

   return fsum;
}
////////////////////////////////////////////////////////
//
// Entry point function for the application
//
////////////////////////////////////////////////////////
int main()
{

     float fValue1 = 0, fValue2 = 0, fRet = 0;

     printf("Enter frist number:\n");
     scanf("%f", & fValue1);

     printf("Enter second number:\n");
     scanf("%f", &fValue2);

     fRet = AdditionTwoNumbers(fValue1,fValue2);

     printf("Addition is: %f\n", fRet);



    return 0;
}

////////////////////////////////////////////////////////
//
// Testcases succesfully handled by the application
//
//Input1:10.5   Input2:3.2     Output:13.7
//Input1:-10.5   Input2:3.2     Output:13.7
//Input1:10.5   Input:-3.2     Output:13.7
//Input1:-10.5   Input:-3.2     Output:13.7
//Input1:10.5   Input:0.0   Output:13.7
//
//////////////////////////////////////////////////////////

