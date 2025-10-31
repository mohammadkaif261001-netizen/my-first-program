#include<stdio.h>
int main()
{int age;
printf("Enter your age: ");
scanf("%d", &age);
if(age <=13)
{printf("You are child.\n");
}
else if(age <=18)

{printf("You are teenager.\n");
}
else if(age <=59)
{printf("You are adult.\n");
}
else
{printf("You are old.\n");
}
return 0;
}