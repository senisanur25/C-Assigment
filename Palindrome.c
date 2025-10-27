#include <stdio.h>

int main() {
int number;
int step1,step2,step3,step4,step5;

printf("Please type a five-digit number\n");
scanf("%d" ,&number);


step1= number%10;
step2=(number/10) %10;
step3=(number/100)%10;
step4=(number/1000)%10;
step5= (number/10000)%10;

if (step1==step5 && step2==step4)
{
   printf("%d the number is palindrome" ,number);

}
 else
 {
   printf("%d the number is not palindrome" ,number);
 }
 
 return 0;
}
