
// All the user-defined function will be tested here

#include"main.h"

 enum ECalculator
{
	Add = 1,
	Sub,
	Mul,
	Div,
	Square,
	Cube,
	Evenodd,
	Factorial,
	Areaoftriangle,
	Areaofrectangle,
	Areaofcircle,
	Areaofcircumference,
	Simpleinterest,
	Percentage,
	Exit
};

  
 int main()
{
   int firstNum,secondNum,number, operator, result;
   float firstInput,secondInput,principle,time,answer,value,total,length,width,base,height,radius,interest;
   enum ECalculator calculator;
   while(1){
   printf("Welcome to AryaBhatt CALC 1.0\n");
   printf("Choose an Operation: \n");
   printf("1. additon\n2. substraction\n3. multiplication\n4. division\n5. square\n6. cube\n7. evenodd\n8. factorial\n9. areaoftriangle\n10. areaofrectangle\n11. areaofcircle\n12. areaofcircumference\n13. simpleinterest\n14. percentage\n15. exit\n");
   printf("Operator: ");
   scanf("%d", &operator);
   printf("Operation selected by you:%d\n", operator);

   switch(operator)
   {
   case Add:
	    
	    printf("Please Enter First Number:");
	    scanf("%d",&firstNum);
	    printf("Please Enter Second Number:");
	    scanf("%d",&secondNum);
	    result = add(firstNum, secondNum);
	    printf("Addition:%d\n", result);
	      printf("Addition:%d\n", result);
 	    break;

   case Sub:
	
            printf("Please Enter First Numbers:");
            scanf("%d",&firstNum);
	    printf("Please Enter Second Number:");
            scanf("%d",&secondNum);
            result = sub(firstNum,secondNum);
            printf("Substraction:%d\n", result);
            break;

   case Mul:

             printf("Please Enter First Numbers:");
             scanf("%d",&firstNum);
             printf("Please Enter Second Number:");
	     scanf("%d",&secondNum);
             result = mul(firstNum, secondNum);
             printf("Multiplication:%d\n", result);
             break;

   case Div:
   
              printf("Please Enter First Number:");
             scanf("%f",&firstInput);
             printf("Please Enter Second Number:");
             scanf("%f",&secondInput);
             answer = division(firstInput, secondInput);
             printf("Division:%.2f\n",answer);
             break;	     

   case Square:

	     printf("Please Enter a Number:");
	     scanf("%d",&number);
             result = square(number);
	     printf("Square:%d\n",result);
             break;

   case Cube:

             printf("Please Enter a Number:");
             scanf("%d",&number);
             result = cube(number);
             printf("cube:%d\n",result);
             break;

   case Evenodd:
              
             printf("Please Enter a Number:");
	     scanf("%d",&number);
	     if(evenOdd(number)){
		printf("%d is an Even Number\n",number);
	     }else{
		printf("%d is a Odd Number\n",number);
	     }
	     break;

   case Factorial:	
       
             printf("Please Enter a number:");
             scanf("%d", &number);
             result = factorial(number);
             printf("Factorial:%d\n",result);
             break;

   case Areaoftriangle:

	     printf("Please Enter Base:");
	     scanf("%f",&base);
	     printf("Please Enter Height:");
	     scanf("%f",&height); 
	     answer = areaOfTriangle(base, height);
	     printf("Area:%.2f\n",answer);
	     break; 
	     
   case Areaofrectangle:

             printf("Please Enter Length:");
             scanf("%f",&length);
             printf("Please Enter Width:");
             scanf("%f",&width);
             answer = areaOfRectangle(length, width);
             printf("Area:%.2f\n",answer);
             break;

   case Areaofcircle:

             printf("Please Enter Radius:");
             scanf("%f",&radius);
             answer = areaOfCircle(radius);
             printf("Area:%.2f\n",answer);
             break;
      
   case Areaofcircumference:

             printf("Please Enter Radius:");
             scanf("%f",&radius);
             answer = areaOfCircumference(radius);
             printf("Area:%.2f\n",answer);
             break;	
             
   case Simpleinterest:
            
             printf("Please Enter Principle:");
             scanf("%f",&principle);
             printf("Please Enter Rate of interest:");
             scanf("%f",&interest);
             printf("Please Enter Time:");
             scanf("%f",&time);
             answer = simpleInterest(principle,interest,time);
	     printf("Simpleinterst:%.2f\n",answer);
	     break;

   case Percentage:
          
             printf("Please Enter Value:");
             scanf("%f",&value);
             printf("Please Enter Total value:");
             scanf("%f",&total);
             answer = percentage(value,total);
             printf("Percentage:%.2f\n",answer);
             break;	   
           	   
   case Exit:
             exit(EXIT_SUCCESS);
             
             
             
             default:
	   printf("You have selected worng operation!\nPlease choose from given option\n");
	   break;
      }
   }

  return 0; 

}
             
             
	     
