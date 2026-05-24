// Even Or Odd
/*
#include<stdio.h>
int main()
{
int n;
printf(" Enter any integer value:");
scanf("%d",&n);
if(n%2 == 0)
{
    printf("%d is EVEN Number\n",n);
}
else{
    printf("%d is ODD Number\n",n);
}
   return 0;
}
   */

   //Largest of three Numbers
/* 
#include<stdio.h>
int main()
{
int a,b,c;

printf(" Enter First Number:\n");
scanf("%d",&a);

printf(" Enter Second Number:\n");
scanf("%d",&b);

printf(" Enter Third Number:\n");
scanf("%d",&c);

if( a>b && a>c){
 printf("%d is Greater \n",a);
}else if( b>a && b>c){
 printf("%d is Greater \n",b);
}else{
printf("%d is Greater \n",c);}
 

return 0;
}
*/

// CHECK LEAP-YEAR
/*
#include<stdio.h>
int main()
{
    int year;
    printf("enter a year:");
    scanf("%d", &year);
    if( year % 4== 0){
        if(year%400== 0 || year % 100!=0){
            printf("%d is Leap year",year);
        }else{
            printf("%d is not Leap year",year);
        }
    }
        else{
            printf("%d is not Leap year",year);
       }
       return 0;
    }
*/



// letter Grade Using if-if else-else
 /*
#include<stdio.h>
int main (){
    double marks;
    printf("Enter your marks(0-100):");
    scanf("%lf",&marks);
    if(marks>=80 && marks<=100){
        printf("your Grade is A+");
    }
    else if(marks>=70 && marks<=79 ){
        printf("your Grade is A");
    }
     else if(marks>=60 && marks<=69){
        printf("your Grade is A-");
    }
     else if(marks>=50  && marks<=59){
        printf("your Grade is B");
    }
     else if(marks>=40  && marks<=49){
        printf("your Grade is C");
    }
     else if(marks>=33  && marks<=39){
        printf("your Grade is D");
    }
    else if( marks>=0 && marks<=32){
        printf("\t Sorry your fail in exam \n \t Better luck next time");
    }
else
{
    printf("not a valid number");
}
return 0;
}
*/

// print 1 to N ( WITH FOR LOOP)
/*
#include<stdio.h>
int main (){
    int i,n;
    printf(" Enter any positive number:");
    scanf("%d",&n);
    printf("\nNatural numbers from 1 To %d are:",n);

    for(i=1; i<=n; i++){
        printf("%d \t", i); //here \t is for tab(space)
    }
    return 0;
}
    */

 

// print N to 1 ( WITH FOR LOOP)
/*
#include<stdio.h>
int main (){
    int i,n;
    printf(" Enter any positive number:");
    scanf("%d",&n);
    printf("\nNatural numbers from 1 To %d are:",n);

    for(i=n; i>=1; i--){
        printf("%d \t", i); //here \t is for tab(space)
    }
    return 0;
}
   */

// print 1 to N ( WITH WHile LOOP)
/*
#include<stdio.h>
int main (){
    int i,n;
    printf(" Enter any positive number:");
    scanf("%d",&n);
    printf("\nNatural numbers from 1 To %d are:",n);

    i=1;
    while (i<=n){
        printf("%d \t", i);
        i++;
    }
    return 0;
}
    */

    // print N to 1 ( WITH WHile LOOP)
/*
#include<stdio.h>
int main (){
    int i,n;
    printf(" Enter any positive number:");
    scanf("%d",&n);
    printf("\nNatural numbers from 1 To %d are:",n);

    i=n;
    while (i>=1){
        printf("%d \t", i);
        i--;
    }
    return 0;
}
    */

    //Sum of First N Numbers
/*
    #include<stdio.h>
int main (){
    int i,n,sum=0;

    printf("Enter any number:");
    scanf("%d",&n);

    for(i=1; i<=n; i++){
        sum=sum+i;
    }
    printf("Sum of %d natural Number is %d",n,sum);
    return 0;
}
    */

    
    //Multiplication Table:
    /*
  #include<stdio.h>
int main (){
    int i,n;

    printf("Enter any number:");
    scanf("%d",&n);
 printf("Multiplication table for %d is:\n",n);
    for(i=1; i<=10; i++){
        printf("%d * %d = %d\n",i,n,(n*i));
    }
    return 0;
}
    */

   // Factorial :
/*
    #include<stdio.h>
int main (){
   int i,n,fact=1;

    printf("Enter any positive number:");
    scanf("%d",&n);
    printf("Factorial of %d is:\n",n);
    for(i=1; i<=n; i++){
        fact=fact*i;
    }
    printf("%d \n",fact);
    return 0;
}
    */

    // Count Digits:
    /*
     #include<stdio.h>
int main (){
   int num,count=0;

    printf("Enter any integer number:");
    scanf("%d",&num);

    while(num!=0){
        num=num/10;
        ++count;
    }
    printf("Total number of digits: %d\n",count);
    return 0;
}
    */

    







/*
//Fibonacci Series:
#include <stdio.h> 
int main(){
    int first=0,second=1,count=0,fibo,n;
    printf("enter range:");
    scanf("%d",&n);

    while(count<n)
    {
        if(count<=1){
            fibo=count;
        }
        else{fibo=first+second;
        first=second;
    second=fibo;}
    printf("%d",fibo);
    count++;
    }
    return 0;
}
*/
/*
 //Simple Calculator:

 #include<stdio.h> 
 int main(){
    int a,b,choice;

    printf("Enter your choice:\n");
    printf("1.Addition\n2.subtraction\n3.Multiplication\n4.Division\n");
    scanf("%d",& choice);

    if(choice>4){
        printf("select with in the range!\n");
    }
    else{
        printf("Enter 2 integer numbers \n");
        scanf("%d %d", &a, &b);
    }
        switch(choice)
        {
            case 1:printf("%d + %d =%d\n",a,b,(a+b));
            break;

            
            case 2:printf("%d - %d =%d\n",a,b,(a-b));
            break;
            
            case 3:printf("%d * %d =%d\n",a,b,(a*b));
            break;
        
            case 4:if(b!=0){
            printf("%d / %d =%d\n",a,b,(a/b));
        }
        else{
            printf("Number cant divided by 0\n");
            break;
        }
default:
printf("you entered wrong choice\n");
break; }
    return 0;
 }
*/

/*
//Day of Week:
#include<stdio.h> 
 int main(){
    int weekday;

    printf("Please Enter The Day Number 1 to 7(Consider 1=Sunday, & 2=Monday):\n");
    scanf("%d",& weekday);

    if(weekday==1){
        printf("\n Today is Sunday");
    }
     else if(weekday==2){
        printf("\n Today is Monday");
    }
     else if(weekday==3){
        printf("\n Today is Tuesday");
    }
    else if(weekday==4){
        printf("\n Today is Wednesday");
    }
    else if(weekday==5){
        printf("\n Today is Thursday");
    }
     else if(weekday==6){
        printf("\n Today is Friday");
    }
     else if(weekday==7){
        printf("\n Today is Staurday");
    }
    else{
      printf("\n Not a Valid day");
    }
    return 0;
}
    */

    /*
//vowel or consonant using switch.
#include<stdio.h> 
 int main(){
   char ch;

   printf("Enter any letter:\n");
   scanf("%c",& ch);

   switch(ch){
case 'a': printf("%c is a Vowel",ch);
break;

case 'e': printf("%c is a Vowel",ch);
break;

case 'i': printf("%c is a Vowel",ch);
break;

case 'o': printf("%c is a Vowel",ch);
break;

case 'u': printf("%c is a Vowel",ch);
break;

case 'A': printf("%c is a Vowel",ch);
break;

case 'E': printf("%c is a Vowel",ch);
break;

case 'I': printf("%c is a Vowel",ch);
break;

case 'O': printf("%c is a Vowel",ch);
break;

case 'U': printf("%c is a Vowel",ch);
break;

default:
printf(" %c is a consonant",ch);
break;
   }
return 0;
   }
*/
/*
//Sum of Even Numbers:
#include<stdio.h> 
 int main(){
   int i,n,sum=0;

   printf("Enter any number:\n");
   scanf("%d",& n);
   
   for ( i=1; i<=n; i++){
    if(i%2==0){
    sum= sum+i;
    }
}
   printf(" Sum of %d Even number is %d",n,sum);
return 0;
 }
*/

/*
//Income Tax-

#include<stdio.h>
int main(){
    int age, sal;
    float tax=0;

    printf("Enter salary:\n");
    scanf("%d",& sal);
     printf("Enter your age:\n");
    scanf("%d",& age);

    if( sal> 0 && sal<= 50000){
        printf("No Tax");
    }
    else if( sal>=50001 && sal<=100000){
        tax= sal*0.01;
       
    }

    else {
        tax= sal*0.02;
    }

    if( age>60){
        tax=tax-(tax*0.05);
    }
    printf(" your tax is:%.2lf",tax);


    return 0;
}
    */

    /*
    //Number guessing game:
    #include<stdio.h>
    int main(){
        int i=13;

    
        while(1){
            int num;
            printf("Enter a number:");
            scanf("%d",&num);
           if( num==i){
            printf(" your guess is correct!");
            break;
           }
        }
return 0;
    }
*/




//Perfect Number:
/*
#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("Enter any number=");
    scanf("%d",&n);

    for(i=1; i<n;i++)
    if(n%i==0){
        sum+=i;
    }

if(sum==n){
    printf("It is a perfect number");
}
else{
    printf("not a perfect number");
}
return 0;
}
*/

// Electricity Bill:
/*
#include <stdio.h>

int main() {

    int unit;
    scanf("%d", &unit);
    float bill = 0;
    if(unit <= 100) {
        bill = unit * 5;
    }
    else if(unit <= 200) {
        bill = (100 * 5) + ((unit - 100) * 7);
    }
    else {
        bill = (100 * 5) + (100 * 7) + ((unit - 200) * 10);
    }
    if(bill > 1000) {
        bill = bill + (bill * 0.10);
    }
    printf("%f\n", bill);
    return 0;
}
    */

   