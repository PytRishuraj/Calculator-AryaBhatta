// All the functions defination will be here 
// These definition will tell the user how these functions are 
// actually implement

#include"AryaBhatta.h"

int add(int a, int b)
{
	
	return (a+b);

}


int sub(int a, int b)
{

	return(a-b);

}


int mul(int a, int b)
{

	return(a*b);

}


float division(float a, float b)
{
        
	return(a/b);

}


int square(int num)
{

       int result = 0;

       result = num*num;

       return result;

}


int cube(int num)
{

	int result = 0;
	
	result = num*num*num;

	return result;

}
 
  
bool evenOdd(int num)
{
   
   return (num % 2 == 0);

}


int  factorial(int num) 
{ 

  int fact =1,i;
  for(i=1;i<=num;i++)
  {
    
    fact *=i;
  }

    return fact;
  
}


float areaOfTriangle(float a, float b)
{

    return ( a * b)/2 ;

}


float areaOfRectangle(float a, float b)
{

	return (a*b);

}


float areaOfCircle(float a)
{

	return (3.14*a*a);

}


float areaOfCircumference(float a)
{

	return (2*3.14*a);

}


float simpleInterest(float p, float r, float t)
{

	return (p*r*t)/100;

}


float percentage(float value, float total)
{

	return (value/total)*100;

}


