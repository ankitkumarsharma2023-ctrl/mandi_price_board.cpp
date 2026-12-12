// #include <stdio.h>
// int main(){
//     printf("hellow pw hellow world");
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int r = 7;
//     float v = 4*3.1414*r*r*r/3;
//     printf("The valume is : ");
//     printf("%f",v);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     float x1 = 90;  // hindi
//     float x2 = 95;  // english
//     float x3 = 87;  // maths
//     float x4 = 45;  // physics
//     float x5 = 67;  // sst
//     float p = (x1 + x2 + x3 + x4 + x5)/5;
//     printf("percentage of 5 subject : ");
//     printf("%f",p);

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     float x1 = 40;  // hindi
//     float x2 = 20;  // english
//     float x3 = 39;  // maths
//     float x4 = 37;  // physics
//     float p = (x1 + x2 + x3 + x4 )/160.0 *100;
//     printf("percentage of 4 subject : ");
//     printf("%f",p);

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int r = 5;
//     float pi = 3.1415;
//     float p = pi*r*r;
//     printf("The area of circle : ");
//     printf("%f",p);
//     return 0;
// }
// #include<stdio.h>
// int main(){

//     float p = 20;
//     float r = 10;
//     float t = 30;
//     float si = (p*r*t)/100;
//     printf("%f",si);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     float p,r,t,si;
//     printf("Enter p : ");
//     scanf("%f",&p);

//     printf("Enter r : ");
//     scanf("%f",&r);

//     printf("Enter t : ");
//     scanf("%f",&t);

//     si = (p*r*t)/100;
//     printf("Your simple interest is : ");
//     printf("%f",si);

//     return 0;
// }
// #include<stdio.h>
// int mainb(){
//      int x = 6;
//      printf("Enter first number : ");
//      scanf("%d",&x);
//     int y = 8;
//     printf("Enter second number : ");
//     scanf("%d",&y);

//     int sum = x+y;
//     printf("sum of number that you gave is %d",sum);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int p,q;
//     printf("Enter the value of p and q ");
//     scanf("%d%d",&p,&q);
//     printf("p = %d q = %d", p,q);

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a,b;
//     printf("Enter Dividend : ");
//     scanf("%d",&a);

//     printf("Enter Divisor : ");
//     scanf("%d",&b);
//     int q = a/b;
//     int r = a-b*q;

//     printf("The remainder when %d is divided by %d is : %d",a,b,r);

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int r = 2.0;
//     int b = 8.0;
//     int c = r % b;
//     printf("%d",c);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     float x = 5.7;
//     int y = x;
//     printf("%d\n",y);
//     float z = x - y;
//     printf("%f",z);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i = 2*3/4+4/4+8-2+5/8;
//     printf("%d",i);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i = 2, j = 3, k , l;
//     float a,b;
//     k = (i / j) * j;
//     l = (j / i) * i;
//     a = (i / j) * j;
//     b = (j / i) * i;
//     printf("%d %d %f %f", k, l, a, b);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int k = 0;
//     int l = 2;
//     float a = 0;
//     float b = 2;
//     printf("%d %d %f %f", k, l, a, b);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     char ch = 'A';
//     printf("%d",ch);
//     return 0;
// }
//                           GREATEST NUMBER
// #include <stdio.h>
// int main()
// {
//     int a;
//     int b;
//     int c;
//     printf("Enter 1st number : ");
//     scanf("%d", &a);
//     printf("Enter 2nd number : ");
//     scanf("%d", &b);
//     printf("Enter 3rd number : ");
//     scanf("%d", &c);
//     if(a>b && a>c){
//         printf("%d is greatest",a);
//     }
//     if(b>a && b>c){
//         printf("%d is greatest",b);
//     }
//     if(c>a && c>b){
//         printf("%d is greatest",c);
//     }
//     return 0;
// }
// #include <stdio.h>
// int main()
// {
//     int a;
//     int b;
//     int c;
//     int d;
//     printf("Enter 1st number : ");
//     scanf("%d", &a);
//     printf("Enter 2nd number : ");
//     scanf("%d", &b);
//     printf("Enter 3rd number : ");
//     scanf("%d", &c);
//     printf("Enter 4th number : ");
//     scanf("%d", &d);
//     if(a>b && a>c && a>d){
//         printf("%d is greatest",a);
//     }
//     if(b>a && b>c && b>d){
//         printf("%d is greatest",b);
//     }
//     if(c>a && c>b && c>d){
//         printf("%d is greatest",c);
//     }
//     if(d>b && d>c && d>a){
//         printf("%d is greatest",d);
//     }

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a;
//     int b;
//     int c;
//     int d;
//     printf("Enter 1st number : ");
//     scanf("%d",&a);
//     printf("Enter 2nd number : ");
//     scanf("%d",&b);
//     printf("Enter 3rd number : ");
//     scanf("%d",&c);
//     printf("Enter 4th number : ");
//     scanf("%d",&d);
//     if(a>b && a>b && a>d){
//         printf("%d id greatest number",a);
//     }
//     return 0;
// }
//                      SIDES OF TRIANGLE
//  #include<stdio.h>
//  int main(){
//     int a;
//     printf("Enter 1st side : ");
//     scanf("%d",&a);

//     int b;
//     printf("Enter 2nd side : ");
//     scanf("%d",b);

//     int c;
//     printf("Enter 3rd side : ");
//     scanf("%d",c);

//     if((a+b)>c && (b+c)>a && (c+a)>b){
//         printf("valid triangle");
//     }
//     else{
//         printf("invalid triangle ");
//     }
//     return 0;
//  }
// #include <stdio.h>

// int main() {
//     int a, b, c;

//     printf("Enter 1st side : ");
//     scanf("%d", &a);

//     printf("Enter 2nd side : ");
//     scanf("%d", &b);

//     printf("Enter 3rd side : ");
//     scanf("%d", &c);

//     if ((a + b) > c && (b + c) > a && (c + a) > b) {
//         printf("valid triangle\n");
//     } else {
//         printf("invalid triangle\n");
//     }

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a;
//     printf("Enter the age of Ram : ");
//     scanf("%d",&a);

//     int b;
//     printf("Enter the age of Shyam : ");
//     scanf("%d",&b);

//     int c;
//     printf("Enter the age of Ajay : ");
//     scanf("%d",&c);

//     if(a>b && a>c){
//         printf("%d Ram is youngest",a);
//     }

//     if(b>a && b>c){
//         printf("%d Shyam is youngest",b);
//     }

//     if(c>a && c>b){
//         printf("%d Ajay is youngest",c);
//     }
//     return 0;
// }
//                      NESTED DIVISIBLE FIVE AND THREE
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("Enter a number : ");
//     scanf("%d", &n);

//     if (n % 5 == 0)
//     {
//         if (n % 3 == 0)
//         {
//             printf("The number is divisible by 5 and 3");
//         }
//         else
//         {
//             printf("The number is not divisible by 5 and 3");
//         }
//     }
//     else{
//         printf("The number is not divisible by 5 and 3");
//     }
//     return 0;
// }
//                           FIVE OR THREE BUT NOT FIFTEEN
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);

//     // if(n%5==0 || n%3==0){
//     //     if(n%15!=0){
//     //         printf("The number is divisible by 5 and 3 but not fifteen");
//     //     }
//     //     else{
//     //         printf("The number is divisible by 15");
//     //     }
//     // }
//     if((n%5==0 && n%3==0) && n%15!=0){
//         printf("The number is divisible by 5 and 3 but not fifteen");
//     }
//     else{
//         printf("The number is not matching the required condition ");
//     }
//     return 0;
// }
//                                     GREATEST NUMBER 
// #include<stdio.h>
// int main(){
//     int a,b,c;
//     printf("Enter 1st number : ");
//     scanf("%d",&a);
    
//     printf("Enter 2nd number : ");
//     scanf("%d",&b);

//     printf("Enter 3rd number : ");
//     scanf("%d",&c);

//     if(a>b){
//         if(a>c)
//         printf("%d is greatest",a);
//         else 
//         printf("%d is greatest",c);
//     }
//     else{
//         if(b>c)
//         printf("%d is greatest",b);
//         else
//         printf("%d is greatest",c);

//     }
//     return 0;
// }
//                             AGE YOUNGEST
// #include<stdio.h>
// int main(){
//     int a,b,c;
//     printf("Enter the age of Ram : ");
//     scanf("%d",&a);

//     printf("Enter the age of Shyam : ");
//     scanf("%d",&b);

//     printf("Enter the age of Ajay : ");
//     scanf("%d",&c);

//     if(a>b){
//         if(a>c)
//         printf("%d Ram is the  youngest",a);
//         else
//         printf("%d Ajay is the youngest",c);
//     }
//     else{
//         if(b>c)
//         printf("%d Shyam is the youngest",b);
//         else
//         printf("%d Ajay is the youngest",c);
//     }
//     return 0;
//}
//                               PROFIT AND LOSS
// #include<stdio.h>
// int main(){
//     int cp;
//     printf("Enter the cost price : ");
//     scanf("%d",&cp);
    
//     int sp;
//     printf("Enter the selling price : ");
//     scanf("%d",&sp);

//     if(cp>sp){
//         printf("Loss\n");

//     }
//     if(sp>cp){
//         printf("Profit\n");

//     }
//     if(cp==sp){
//         printf("No profit, No loss\n");
//     }
//     return 0;
// }          
// #include<stdio.h>
// int main(){
//     int cp;
//     printf("Enter the cost price : ");
//     scanf("%d",&cp);
    
//     int sp;
//     printf("Enter the selling price : ");
//     scanf("%d",&sp);

//     if(cp>sp){
//         printf("Loss\n");

//     }
//     else(sp>cp){
//         printf("profit\n");
//     }
// }
//                                  MAEKS
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the percentage : ");
//     scanf("%d",&n);
//     // more than 80 -> A
//     // more than 60 -> B
//     // more than 40 -> C
//     // less than 40 -> d
//     // if(n>80){
//     //     printf("A grade\n");
//     // }
//     // else if(n>60){
//     //     printf("B grade\n");
//     // }
//     // else if(n>40){
//     //     printf("C grade\n");
//     // }
//     // else {
//     //     printf("D grade\n");
//     // }
//     if(n>80){
//         printf("A grade\n");
//     }
//     else{
//         if(n>60){
//             printf("B grade\n");
//         }
//         else{
//             if(n>40){
//                 printf("C grade\n");
//             }
//             else{
//                 printf("D grade\n");
//             }
//         }
//     }
//     return 0;
// }
//                          POINT LOCATION 

// #include<stdio.h>
// int main(){
//     int x,y;
//     printf("Enter the coordinates : ");
//     // scanf("%d",&x);
//     // scanf("%d",&y);
//     scanf("%d %d",&x,&y);
//     if(x==0 && y==0){
//         printf("The point is origin");
//     }
//     else if(x==0){
//         printf("lies on y-asis");
//     }
//     else if(y==0){
//         printf("lies on x-asis");
//     }
//     else{
//         printf("The point doest not lie on x or y axis");
//     }
//     return 0;
// }
//                         TERNARY OPERATOR

// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter a number : ");
//     scanf("%d",&n);
//     // ternary operator 
//     // exp1 ? exp2 : exp3
//     n%2==0 ? prinf("Even number") : printf("Odd number");

//     // if(n%2==0)
//     //     prinf("Even number");
//     // else
//     //     print("Odd number");
//     return 0;
// }


//                            MCQ
// #include<stdio.h>
// int main(){
//     int x=3,y,z;
//     y = x = 10;
//     z = x < 10;
//     printf("\nx = %d y = %d z = %d",x,y,z);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int k = 35;
//     printf("\n%d %d %d",k==35,k=50,k>40);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int i = 65;
//     char j = 'A';
//     if(i==j)
//     printf("C is wow");
//     else
//     printf("C is a headache");
//     return 0;
// }


//                     THE REAL THING
// #include<stdio.h>
// int main(){
//     int a;
//     if(3 + 2 % 5)
//         printf("This works\n");
//     if(a==10)
//         printf("Even this works\n");
//     if(-5)
//         printf("Surprisingly even this works\n");
//     return 0;
// }

