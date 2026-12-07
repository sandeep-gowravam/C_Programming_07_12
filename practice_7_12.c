#include<stdio.h>
int main()
{
    /*
    // P1 : Check that whether the given number is even or not
    int a ;
    printf("Enter A Number :");
    scanf("%d",&a);
    if(a%2==0){
        printf("The Given Number is Even");}
    else
       {
            printf("The Given Number is Odd");
       }

    //P2 : Largest Number in Given Three Numbers :
    int a ,b,c;
    printf("Enter the Three Numbers :");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b)
    {
        if(a>c)
            printf("%d is the Large Number",a);
        else
            printf("%d is the large number",c);
    }
    else
    {
        if(b>c)
            printf("%d is the Large Number",b);
        else
            printf("%d is the Large Number",c);
    }

    //P4 : FInd the Leap Year or Not

    int a ;
    printf("Enter the Year :");
    scanf("%d",&a);
    if(a%4==0)
        printf("%d Year is Leap year",a);
    else
        printf("%d Year is not a Leap Year",a);

     // P5 : Basic Airthematic Operators using Switch Case

    char op;
    float a,b;
    printf("Enter the Operation need to done (+,-,*,/) :");
    scanf("%c",&op);
    printf("Enter the Numbers A & B :");
    scanf("%f %f",&a,&b);
    switch(op){
    case '+':
        printf("%.2f %c %.2f = %.2f",a,op,b,a+b);
        break ;
    case '-':
        printf("%.2f %c %.2f = %.2f",a,op,b,a-b);
        break ;
    case '*':
        printf("%.2f %c %.2f = %.2f",a,op,b,a*b);
        break ;
    case '/':
        printf("%.2f %c %.2f = %.2f",a,op,b,a/b);
        break ;
    default :
        printf("Inavalid Operator Entered");
        break ;
    }

    //P6 : Printing Natural Numbers upto N Count

    int a ;
    printf("Enter the Value of N :");
    scanf("%d",&a);
    for(int i=0;i<=a;i++)
    {
        printf("%d \n",i);
    }*/

    //P7 : Print Numbers in Reverse (while loop)

    int a ,i=0;
    printf("Enter the Value of N :");
    scanf("%d",&a);
    while(a>=i)
    {
        printf("%d \n",a);
        a--;
    }
}
