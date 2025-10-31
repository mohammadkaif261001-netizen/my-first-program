#include<stdio.h>
int main()
{char operator;
double x , y , z, result;
printf("Enter three numbers: ");
scanf("  %lf %lf %lf", &x , &y, &z);
printf("Enter an operator (+ , - , * , /): ");
scanf(" %c ",&operator);
switch (operator) {
    case '+':
    result= x + y + z;
    printf("Result is %lf.\n", result);
    break;
    case '-':
    result= x - y - z;
    printf("Result is %lf.\n", result);
    break;
    case '*':
    result= x * y * z;
    printf("Result is %lf.\n", result);
    break;
    case '/':
    if(y!=0 && z!=0) {
    result= x / y / z;
 printf("Result is %lf.\n", result);}
 else {
    printf("Error");

 }
  break;
  default :
  printf("Invalid operator.");

}
return 0;
}