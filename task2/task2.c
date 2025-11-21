#include <stdio.h>
#include <stdlib.h>

/* IMPLEMENT ME: Declare your functions here */
int add (int a, int b);
int subtract (int a, int b);
int multiply (int a, int b);
int divide (int a, int b);
int exit_program (int a, int b);
int error_handling(int a, int b);

int main (void)
{
	/* IMPLEMENT ME: Insert your algorithm here */
  int a = 6;
  int b = 3;
  char operand;
  int result;
  int index;

  // Define an array for function pointers to avoid using if/else statements
  int (*operations[])(int a, int b) = {add , subtract, multiply, divide, exit_program, error_handling};

  printf("Operand ‘a’ : 6 | Operand ‘b’ : 3\n");
  printf("Specify the operation to perform (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit)\n");

  // Read single character (0,1,2,3,4) as input for operation 
  scanf(" %c", &operand);

  // Using ternary operation to ensure input is between 0-4, else run error handling function
  index = (operand >= '0' && operand <= '4')?(operand - '0'):5;
  
  // Convert from ASCII value of char input to int operand value
  // Then call appropriate operation function
  result = operations[index](a,b);

  printf("x = %d\n", result);
	return 0;
}

/* IMPLEMENT ME: Define your functions here */
int add (int a, int b) { printf ("Adding ‘a’ and ‘b’\n"); return a + b; }
int subtract (int a, int b) { printf ("Subtracting ‘b’ from ‘a’\n"); return a - b; }
int multiply (int a, int b) { printf ("Multiplying ‘a’ and ‘b’\n"); return a * b; }
int divide (int a, int b) { printf ("Dividing ‘a’ by ‘b’\n"); return a / b; }
int exit_program (int a, int b) { printf ("Exiting program\n"); exit(0); return 0; }
int error_handling (int a, int b) { printf ("Invalid input! Please enter 0 - 4. (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit)\n"); exit(1); return 0;}