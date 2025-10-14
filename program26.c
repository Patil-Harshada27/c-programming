 #include<stdio.h>
 //dynamic function
 void Display(int ifrequency)
{
     int icnt = 0; 

     for (icnt =1; icnt <=ifrequency; icnt++)
    {
        printf("jay ganesh..\n")
    }
    


}
 int main()
{
    int iCount =0;

    printf("Enter the frequency:\n");
    scanf("%d",&iCount);

    Display(iCount);   
    
    return 0;
}
